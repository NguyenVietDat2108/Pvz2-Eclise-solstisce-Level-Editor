package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzbnx extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzbny {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.IShouldDelayBannerRenderingListener"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zzc(android.os.IBinder):com.google.android.gms.internal.ads.zzbny {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.IShouldDelayBannerRenderingListener"
        // type-ref: com.google.android.gms.internal.ads.zzbny
        // type-ref: com.google.android.gms.internal.ads.zzbny
        // type-ref: com.google.android.gms.internal.ads.zzbnw
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbnw.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbnx.zzb(com.google.android.gms.dynamic.IObjectWrapper):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: com.google.android.gms.internal.ads.zzadl.zzb(android.os.Parcel, boolean):void
    }
}
