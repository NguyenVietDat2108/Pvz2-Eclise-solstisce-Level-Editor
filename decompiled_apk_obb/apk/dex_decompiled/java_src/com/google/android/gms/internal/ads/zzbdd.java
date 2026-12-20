package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbdd extends com.google.android.gms.dynamic.RemoteCreator {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.AdLoaderBuilderCreatorImpl"
        // invoke: com.google.android.gms.dynamic.RemoteCreator.<init>(java.lang.String):void
    }
    protected final getRemoteCreator(android.os.IBinder):java.lang.Object {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.ads.internal.client.IAdLoaderBuilderCreator"
        // type-ref: com.google.android.gms.internal.ads.zzbfk
        // type-ref: com.google.android.gms.internal.ads.zzbfk
        // type-ref: com.google.android.gms.internal.ads.zzbfk
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbfk.<init>(android.os.IBinder):void
    }
    public final zza(android.content.Context, java.lang.String, com.google.android.gms.internal.ads.zzbvg):com.google.android.gms.internal.ads.zzbfj {
        // registers=7, insnsUnits=51, instructions=29, tries=1
        // const-string: "com.google.android.gms.ads.internal.client.IAdLoaderBuilder"
        // const-string: "Could not create remote builder for AdLoader."
        // type-ref: com.google.android.gms.internal.ads.zzbfk
        // type-ref: com.google.android.gms.internal.ads.zzbfj
        // type-ref: com.google.android.gms.internal.ads.zzbfj
        // type-ref: com.google.android.gms.internal.ads.zzbfh
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbdd.getRemoteCreatorInstance(android.content.Context):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbfk.zze(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, com.google.android.gms.internal.ads.zzbvg, int):android.os.IBinder
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbfh.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
}
