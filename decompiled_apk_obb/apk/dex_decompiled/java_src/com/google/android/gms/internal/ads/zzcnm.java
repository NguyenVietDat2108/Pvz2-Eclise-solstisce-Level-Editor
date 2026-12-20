package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcnm {
    private final com.google.android.gms.internal.ads.zzcnl zza;
    private final com.google.android.gms.internal.ads.zzcnn zzb;

    public <init>(com.google.android.gms.internal.ads.zzcnn, com.google.android.gms.internal.ads.zzcnl):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcnm->zza:com.google.android.gms.internal.ads.zzcnl
        // field-ref: com.google.android.gms.internal.ads.zzcnm->zzb:com.google.android.gms.internal.ads.zzcnn
        // invoke: java.lang.Object.<init>():void
    }
    public getClickSignals(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=73, instructions=37, tries=0
        // const-string: ""
        // const-string: "Click string is empty, not proceeding."
        // const-string: "Signal utils is empty, ignoring."
        // const-string: "Signals object is empty, ignoring."
        // const-string: "Context is null, ignoring."
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzcnm->zzb:com.google.android.gms.internal.ads.zzcnn
        // field-ref: com.google.android.gms.internal.ads.zzcnm->zzb:com.google.android.gms.internal.ads.zzcnn
        // field-ref: com.google.android.gms.internal.ads.zzcnm->zzb:com.google.android.gms.internal.ads.zzcnn
        // field-ref: com.google.android.gms.internal.ads.zzcnm->zzb:com.google.android.gms.internal.ads.zzcnn
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcnu.zzU():com.google.android.gms.internal.ads.zzaas
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzaas.zzb():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcnn.getContext():android.content.Context
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcnn.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcnn.zzj():android.app.Activity
        // invoke: com.google.android.gms.internal.ads.zzaao.zzl(android.content.Context, java.lang.String, android.view.View, android.app.Activity):java.lang.String
    }
    public notify(java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "URL is empty, ignoring message"
        // type-ref: com.google.android.gms.internal.ads.zzcnk
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcnk.<init>(com.google.android.gms.internal.ads.zzcnm, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    final zza(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcnm->zza:com.google.android.gms.internal.ads.zzcnl
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzcnl.zza(android.net.Uri):void
    }
}
