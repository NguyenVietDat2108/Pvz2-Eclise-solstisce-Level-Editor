package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbhx extends com.google.android.gms.dynamic.RemoteCreator {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.MobileAdsSettingManagerCreatorImpl"
        // invoke: com.google.android.gms.dynamic.RemoteCreator.<init>(java.lang.String):void
    }
    protected final getRemoteCreator(android.os.IBinder):java.lang.Object {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.ads.internal.client.IMobileAdsSettingManagerCreator"
        // type-ref: com.google.android.gms.internal.ads.zzbgf
        // type-ref: com.google.android.gms.internal.ads.zzbgf
        // type-ref: com.google.android.gms.internal.ads.zzbgf
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbgf.<init>(android.os.IBinder):void
    }
    public final zza(android.content.Context):com.google.android.gms.internal.ads.zzbge {
        // registers=5, insnsUnits=51, instructions=29, tries=1
        // const-string: "com.google.android.gms.ads.internal.client.IMobileAdsSettingManager"
        // const-string: "Could not get remote MobileAdsSettingManager."
        // type-ref: com.google.android.gms.internal.ads.zzbgf
        // type-ref: com.google.android.gms.internal.ads.zzbge
        // type-ref: com.google.android.gms.internal.ads.zzbge
        // type-ref: com.google.android.gms.internal.ads.zzbgc
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbhx.getRemoteCreatorInstance(android.content.Context):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbgf.zze(com.google.android.gms.dynamic.IObjectWrapper, int):android.os.IBinder
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbgc.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
}
