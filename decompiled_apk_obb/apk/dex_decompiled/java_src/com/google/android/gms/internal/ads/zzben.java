package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzben extends com.google.android.gms.internal.ads.zzbeq {
    final android.view.View zza;
    final java.util.HashMap zzb;
    final java.util.HashMap zzc;
    final com.google.android.gms.internal.ads.zzbep zzd;

    <init>(com.google.android.gms.internal.ads.zzbep, android.view.View, java.util.HashMap, java.util.HashMap):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzben->zzd:com.google.android.gms.internal.ads.zzbep
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzben->zzb:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzben->zzc:java.util.HashMap
        // invoke: com.google.android.gms.internal.ads.zzbeq.<init>():void
    }
    protected final zza():java.lang.Object {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "native_ad_view_holder_delegate"
        // type-ref: com.google.android.gms.internal.ads.zzbih
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbep.zzi(android.content.Context, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbih.<init>():void
    }
    public final zzb():java.lang.Object {
        // registers=7, insnsUnits=120, instructions=63, tries=1
        // const-string: "com.google.android.gms.ads.ChimeraNativeAdViewHolderDelegateCreatorImpl"
        // const-string: "ClientApiBroker.createNativeAdViewHolderDelegate"
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.internal.ads.zzbmu
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgW:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzben->zzb:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzben->zzc:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzbem->zza:com.google.android.gms.internal.ads.zzcgv
        // field-ref: com.google.android.gms.internal.ads.zzben->zzd:com.google.android.gms.internal.ads.zzbep
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzben->zzd:com.google.android.gms.internal.ads.zzbep
        // field-ref: com.google.android.gms.internal.ads.zzben->zzd:com.google.android.gms.internal.ads.zzbep
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzben->zzb:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzben->zzc:java.util.HashMap
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcgx.zza(android.content.Context, java.lang.String, com.google.android.gms.internal.ads.zzcgv):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbmu.zze(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper):android.os.IBinder
        // invoke: com.google.android.gms.internal.ads.zzbmq.zze(android.os.IBinder):com.google.android.gms.internal.ads.zzbmr
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcar.zza(android.content.Context):com.google.android.gms.internal.ads.zzcat
        // invoke: com.google.android.gms.internal.ads.zzbep.zzg(com.google.android.gms.internal.ads.zzbep, com.google.android.gms.internal.ads.zzcat):com.google.android.gms.internal.ads.zzcat
        // invoke: com.google.android.gms.internal.ads.zzbep.zzh(com.google.android.gms.internal.ads.zzbep):com.google.android.gms.internal.ads.zzcat
        // invoke: com.google.android.gms.internal.ads.zzcat.zzd(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbep.zzf(com.google.android.gms.internal.ads.zzbep):com.google.android.gms.internal.ads.zzboh
        // invoke: com.google.android.gms.internal.ads.zzboh.zza(android.view.View, java.util.HashMap, java.util.HashMap):com.google.android.gms.internal.ads.zzbmr
    }
    public final zzc(com.google.android.gms.internal.ads.zzbfx):java.lang.Object {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzben->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzben->zzb:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzben->zzc:java.util.HashMap
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbfx.zzj(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper):com.google.android.gms.internal.ads.zzbmr
    }
}
