package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcvb extends com.google.android.gms.internal.ads.zzaxv {
    private final com.google.android.gms.internal.ads.zzcva zza;
    private final com.google.android.gms.internal.ads.zzbfn zzb;
    private final com.google.android.gms.internal.ads.zzevv zzc;
    private boolean zzd;

    public <init>(com.google.android.gms.internal.ads.zzcva, com.google.android.gms.internal.ads.zzbfn, com.google.android.gms.internal.ads.zzevv):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zza:com.google.android.gms.internal.ads.zzcva
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzb:com.google.android.gms.internal.ads.zzbfn
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzc:com.google.android.gms.internal.ads.zzevv
        // invoke: com.google.android.gms.internal.ads.zzaxv.<init>():void
    }
    public final zze():com.google.android.gms.internal.ads.zzbfn {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzb:com.google.android.gms.internal.ads.zzbfn
    }
    public final zzf(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.ads.zzayd):void {
        // registers=5, insnsUnits=26, instructions=13, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzc:com.google.android.gms.internal.ads.zzevv
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zza:com.google.android.gms.internal.ads.zzcva
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzevv.zzi(com.google.android.gms.internal.ads.zzayd):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcva.zzb(android.app.Activity, com.google.android.gms.internal.ads.zzayd, boolean):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final zzg():com.google.android.gms.internal.ads.zzbgz {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfb:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zza:com.google.android.gms.internal.ads.zzcva
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzcxg.zzm():com.google.android.gms.internal.ads.zzdav
    }
    public final zzh(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzd:boolean
    }
    public final zzi(com.google.android.gms.internal.ads.zzbgw):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "setOnPaidEventListener must be called on the main UI thread."
        // field-ref: com.google.android.gms.internal.ads.zzcvb->zzc:com.google.android.gms.internal.ads.zzevv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzevv.zzl(com.google.android.gms.internal.ads.zzbgw):void
    }
    public final zzj(com.google.android.gms.internal.ads.zzaya):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
