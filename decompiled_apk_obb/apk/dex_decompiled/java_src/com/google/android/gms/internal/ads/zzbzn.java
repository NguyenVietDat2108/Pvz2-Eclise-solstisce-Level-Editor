package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbzn extends com.google.android.gms.dynamic.RemoteCreator {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.AdOverlayCreatorImpl"
        // invoke: com.google.android.gms.dynamic.RemoteCreator.<init>(java.lang.String):void
    }
    protected final getRemoteCreator(android.os.IBinder):java.lang.Object {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.ads.internal.overlay.client.IAdOverlayCreator"
        // type-ref: com.google.android.gms.internal.ads.zzbzt
        // type-ref: com.google.android.gms.internal.ads.zzbzt
        // type-ref: com.google.android.gms.internal.ads.zzbzr
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbzr.<init>(android.os.IBinder):void
    }
    public final zza(android.app.Activity):com.google.android.gms.internal.ads.zzbzq {
        // registers=6, insnsUnits=51, instructions=29, tries=1
        // const-string: "Could not create remote AdOverlay."
        // const-string: "com.google.android.gms.ads.internal.overlay.client.IAdOverlay"
        // type-ref: com.google.android.gms.internal.ads.zzbzt
        // type-ref: com.google.android.gms.internal.ads.zzbzq
        // type-ref: com.google.android.gms.internal.ads.zzbzq
        // type-ref: com.google.android.gms.internal.ads.zzbzo
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbzn.getRemoteCreatorInstance(android.content.Context):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbzt.zze(com.google.android.gms.dynamic.IObjectWrapper):android.os.IBinder
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbzo.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
}
