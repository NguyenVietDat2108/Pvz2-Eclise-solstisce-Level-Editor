package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzaxy extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzaxz {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.appopen.client.IAppOpenAdLoadCallback"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zze(android.os.IBinder):com.google.android.gms.internal.ads.zzaxz {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.ads.internal.appopen.client.IAppOpenAdLoadCallback"
        // type-ref: com.google.android.gms.internal.ads.zzaxz
        // type-ref: com.google.android.gms.internal.ads.zzaxz
        // type-ref: com.google.android.gms.internal.ads.zzaxx
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzaxx.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=6, insnsUnits=62, instructions=35, tries=0
        // const-string: "com.google.android.gms.ads.internal.appopen.client.IAppOpenAd"
        // type-ref: com.google.android.gms.internal.ads.zzbcz
        // type-ref: com.google.android.gms.internal.ads.zzaxw
        // type-ref: com.google.android.gms.internal.ads.zzaxw
        // type-ref: com.google.android.gms.internal.ads.zzaxu
        // field-ref: com.google.android.gms.internal.ads.zzbcz->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzadl.zzc(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.ads.zzaxy.zzd(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzaxu.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.ads.zzaxy.zzb(com.google.android.gms.internal.ads.zzaxw):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
