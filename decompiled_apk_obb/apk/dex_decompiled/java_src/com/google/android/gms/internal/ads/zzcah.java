package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzcah {
    private static com.google.android.gms.internal.ads.zzcfn zzd;
    private final android.content.Context zza;
    private final com.google.android.gms.ads.AdFormat zzb;
    private final com.google.android.gms.internal.ads.zzbhj zzc;

    public <init>(android.content.Context, com.google.android.gms.ads.AdFormat, com.google.android.gms.internal.ads.zzbhj):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcah->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzb:com.google.android.gms.ads.AdFormat
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzc:com.google.android.gms.internal.ads.zzbhj
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.content.Context):com.google.android.gms.internal.ads.zzcfn {
        // registers=4, insnsUnits=29, instructions=17, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzcah
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzd:com.google.android.gms.internal.ads.zzcfn
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzd:com.google.android.gms.internal.ads.zzcfn
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzd:com.google.android.gms.internal.ads.zzcfn
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbvd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbep.zzq(android.content.Context, com.google.android.gms.internal.ads.zzbvg):com.google.android.gms.internal.ads.zzcfn
    }
    public final zzb(com.google.android.gms.ads.query.QueryInfoGenerationCallback):void {
        // registers=8, insnsUnits=71, instructions=35, tries=1
        // const-string: "Internal Error, query info generator is null."
        // const-string: "Internal Error."
        // type-ref: com.google.android.gms.internal.ads.zzbdh
        // type-ref: com.google.android.gms.internal.ads.zzcfr
        // type-ref: com.google.android.gms.internal.ads.zzcag
        // field-ref: com.google.android.gms.internal.ads.zzcah->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcah->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzc:com.google.android.gms.internal.ads.zzbhj
        // field-ref: com.google.android.gms.internal.ads.zzbdk->zza:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.internal.ads.zzcah->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzc:com.google.android.gms.internal.ads.zzbhj
        // field-ref: com.google.android.gms.internal.ads.zzcah->zzb:com.google.android.gms.ads.AdFormat
        // invoke: com.google.android.gms.internal.ads.zzcah.zza(android.content.Context):com.google.android.gms.internal.ads.zzcfn
        // invoke: com.google.android.gms.ads.query.QueryInfoGenerationCallback.onFailure(java.lang.String):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbdh.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbdh.zza():com.google.android.gms.internal.ads.zzbdg
        // invoke: com.google.android.gms.internal.ads.zzbdk.zza(android.content.Context, com.google.android.gms.internal.ads.zzbhj):com.google.android.gms.internal.ads.zzbdg
        // invoke: com.google.android.gms.ads.AdFormat.name():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcfr.<init>(java.lang.String, java.lang.String, com.google.android.gms.internal.ads.zzbdl, com.google.android.gms.internal.ads.zzbdg):void
        // invoke: com.google.android.gms.internal.ads.zzcag.<init>(com.google.android.gms.internal.ads.zzcah, com.google.android.gms.ads.query.QueryInfoGenerationCallback):void
        // invoke: com.google.android.gms.internal.ads.zzcfn.zze(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.ads.zzcfr, com.google.android.gms.internal.ads.zzcfk):void
        // invoke: com.google.android.gms.ads.query.QueryInfoGenerationCallback.onFailure(java.lang.String):void
    }
}
