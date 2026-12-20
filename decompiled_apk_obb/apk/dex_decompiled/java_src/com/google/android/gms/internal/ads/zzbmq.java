package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class zzbmq extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzbmr {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.INativeAdViewHolderDelegate"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zze(android.os.IBinder):com.google.android.gms.internal.ads.zzbmr {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.INativeAdViewHolderDelegate"
        // type-ref: com.google.android.gms.internal.ads.zzbmr
        // type-ref: com.google.android.gms.internal.ads.zzbmr
        // type-ref: com.google.android.gms.internal.ads.zzbmp
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbmp.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=6, insnsUnits=42, instructions=23, tries=0
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbmq.zzd(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzbmq.zzc():void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbmq.zzb(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
