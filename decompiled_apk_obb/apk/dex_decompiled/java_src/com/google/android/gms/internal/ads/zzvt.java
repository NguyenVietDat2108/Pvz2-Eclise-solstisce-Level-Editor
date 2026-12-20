package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzvt {
    private final java.util.concurrent.Executor zza;

    public <init>(android.os.Handler):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzvr
        // field-ref: com.google.android.gms.internal.ads.zzvt->zza:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzvr.<init>(com.google.android.gms.internal.ads.zzvt, android.os.Handler):void
    }
    public final zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void {
        // registers=6, insnsUnits=23, instructions=10, tries=0
        // const-string: "post-response"
        // type-ref: com.google.android.gms.internal.ads.zzvs
        // type-ref: com.google.android.gms.internal.ads.zzvr
        // field-ref: com.google.android.gms.internal.ads.zzvt->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzvr->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzwc.zzq():void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvs.<init>(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwl):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // const-string: "post-error"
        // type-ref: com.google.android.gms.internal.ads.zzvs
        // type-ref: com.google.android.gms.internal.ads.zzvr
        // field-ref: com.google.android.gms.internal.ads.zzvt->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzvr->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwi.zzb(com.google.android.gms.internal.ads.zzwl):com.google.android.gms.internal.ads.zzwi
        // invoke: com.google.android.gms.internal.ads.zzvs.<init>(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
