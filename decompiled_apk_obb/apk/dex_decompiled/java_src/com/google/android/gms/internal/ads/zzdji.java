package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzdji extends com.google.android.gms.internal.ads.zzcxg {
    private final android.content.Context zzc;
    private final java.lang.ref.WeakReference zzd;
    private final com.google.android.gms.internal.ads.zzdhy zze;
    private final com.google.android.gms.internal.ads.zzdkn zzf;
    private final com.google.android.gms.internal.ads.zzcya zzg;
    private final com.google.android.gms.internal.ads.zzfit zzh;
    private final com.google.android.gms.internal.ads.zzdbp zzi;
    private boolean zzj;

    <init>(com.google.android.gms.internal.ads.zzcxf, android.content.Context, com.google.android.gms.internal.ads.zzcml, com.google.android.gms.internal.ads.zzdhy, com.google.android.gms.internal.ads.zzdkn, com.google.android.gms.internal.ads.zzcya, com.google.android.gms.internal.ads.zzfit, com.google.android.gms.internal.ads.zzdbp):void {
        // registers=9, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzc:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzd:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzdji->zze:com.google.android.gms.internal.ads.zzdhy
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzf:com.google.android.gms.internal.ads.zzdkn
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzg:com.google.android.gms.internal.ads.zzcya
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzh:com.google.android.gms.internal.ads.zzfit
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzi:com.google.android.gms.internal.ads.zzdbp
        // invoke: com.google.android.gms.internal.ads.zzcxg.<init>(com.google.android.gms.internal.ads.zzcxf):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final finalize():void {
        // registers=4, insnsUnits=56, instructions=28, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzd:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzeZ:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzchg->zze:com.google.android.gms.internal.ads.zzfsn
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzdjh.zza(com.google.android.gms.internal.ads.zzcml):java.lang.Runnable
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzcml.destroy():void
        // invoke: java.lang.Object.finalize():void
        // invoke: java.lang.Object.finalize():void
    }
    public final zza(boolean, android.app.Activity):boolean {
        // registers=7, insnsUnits=147, instructions=72, tries=1
        // const-string: "Interstitials that show when your app is in the background are a violation of AdMob policies and may lead to blocked ad serving. To learn more, visit  https://googlemobileadssdk.page.link/admob-interstitial-policies"
        // const-string: "The interstitial ad has been showed."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzar:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzc:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzi:com.google.android.gms.internal.ads.zzdbp
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzas:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzh:com.google.android.gms.internal.ads.zzfit
        // field-ref: com.google.android.gms.internal.ads.zzdji->zza:com.google.android.gms.internal.ads.zzfal
        // field-ref: com.google.android.gms.internal.ads.zzfal->zzb:com.google.android.gms.internal.ads.zzfak
        // field-ref: com.google.android.gms.internal.ads.zzfak->zzb:com.google.android.gms.internal.ads.zzfac
        // field-ref: com.google.android.gms.internal.ads.zzfac->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgX:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzi:com.google.android.gms.internal.ads.zzdbp
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdji->zze:com.google.android.gms.internal.ads.zzdhy
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzc:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzf:com.google.android.gms.internal.ads.zzdkn
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzi:com.google.android.gms.internal.ads.zzdbp
        // field-ref: com.google.android.gms.internal.ads.zzdji->zze:com.google.android.gms.internal.ads.zzdhy
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzi:com.google.android.gms.internal.ads.zzdbp
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzJ(android.content.Context):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdbp.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzfit.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfbm.zzd(int, java.lang.String, com.google.android.gms.internal.ads.zzbcz):com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzdbp.zza(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzdhy.zza():void
        // invoke: com.google.android.gms.internal.ads.zzdkn.zza(boolean, android.content.Context, com.google.android.gms.internal.ads.zzdbp):void
        // invoke: com.google.android.gms.internal.ads.zzdhy.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzdbp.zzb(com.google.android.gms.internal.ads.zzdkm):void
    }
    public final zzb():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdji->zzg:com.google.android.gms.internal.ads.zzcya
        // invoke: com.google.android.gms.internal.ads.zzcya.zzg():boolean
    }
}
