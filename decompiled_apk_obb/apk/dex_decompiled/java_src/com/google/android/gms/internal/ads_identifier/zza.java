package com.google.android.gms.internal.ads_identifier;
// SourceFile: com.google.android.gms:play-services-ads-identifier@@17.1.0 from classes2.dex
public class zza implements android.os.IInterface {
    private final android.os.IBinder zza;
    private final java.lang.String zzb;

    protected <init>(android.os.IBinder, java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "com.google.android.gms.ads.identifier.internal.IAdvertisingIdService"
        // field-ref: com.google.android.gms.internal.ads_identifier.zza->zza:android.os.IBinder
        // field-ref: com.google.android.gms.internal.ads_identifier.zza->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads_identifier.zza->zza:android.os.IBinder
    }
    protected final zza():android.os.Parcel {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads_identifier.zza->zzb:java.lang.String
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
    }
    protected final zzb(int, android.os.Parcel):android.os.Parcel {
        // registers=6, insnsUnits=28, instructions=15, tries=2
        // field-ref: com.google.android.gms.internal.ads_identifier.zza->zza:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
