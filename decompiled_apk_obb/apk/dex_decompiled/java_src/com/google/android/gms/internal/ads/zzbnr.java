package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzbnr extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzbns {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.IOnPublisherAdViewLoadedListener"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zzb(android.os.IBinder):com.google.android.gms.internal.ads.zzbns {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.IOnPublisherAdViewLoadedListener"
        // type-ref: com.google.android.gms.internal.ads.zzbns
        // type-ref: com.google.android.gms.internal.ads.zzbns
        // type-ref: com.google.android.gms.internal.ads.zzbnq
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbnq.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.internal.ads.zzbfm.zzac(android.os.IBinder):com.google.android.gms.internal.ads.zzbfn
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbnr.zze(com.google.android.gms.internal.ads.zzbfn, com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
