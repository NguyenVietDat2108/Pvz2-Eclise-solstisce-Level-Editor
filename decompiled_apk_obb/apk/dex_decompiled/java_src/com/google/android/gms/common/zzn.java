package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzn extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zza;
    private final boolean zzb;
    private final boolean zzc;
    private final android.content.Context zzd;
    private final boolean zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.zzo
        // field-ref: com.google.android.gms.common.zzn->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.zzo.<init>():void
    }
    <init>(java.lang.String, boolean, boolean, android.os.IBinder, boolean):void {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.content.Context
        // field-ref: com.google.android.gms.common.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.common.zzn->zzb:boolean
        // field-ref: com.google.android.gms.common.zzn->zzc:boolean
        // field-ref: com.google.android.gms.common.zzn->zzd:android.content.Context
        // field-ref: com.google.android.gms.common.zzn->zze:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=43, instructions=22, tries=0
        // field-ref: com.google.android.gms.common.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.common.zzn->zzb:boolean
        // field-ref: com.google.android.gms.common.zzn->zzc:boolean
        // field-ref: com.google.android.gms.common.zzn->zzd:android.content.Context
        // field-ref: com.google.android.gms.common.zzn->zze:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
