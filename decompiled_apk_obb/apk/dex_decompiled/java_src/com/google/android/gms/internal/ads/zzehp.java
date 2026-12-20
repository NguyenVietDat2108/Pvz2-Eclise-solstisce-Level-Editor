package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzehp {
    private final com.google.android.gms.common.util.Clock zza;
    private final com.google.android.gms.internal.ads.zzehq zzb;
    private final java.util.List zzc;
    private final boolean zzd;
    private final com.google.android.gms.internal.ads.zzeeh zze;

    public <init>(com.google.android.gms.common.util.Clock, com.google.android.gms.internal.ads.zzehq, com.google.android.gms.internal.ads.zzeeh):void {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzehp->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzehp->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzehp->zzb:com.google.android.gms.internal.ads.zzehq
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfd:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzehp->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzehp->zze:com.google.android.gms.internal.ads.zzeeh
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    static zza(com.google.android.gms.internal.ads.zzehp):com.google.android.gms.common.util.Clock {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzehp->zza:com.google.android.gms.common.util.Clock
    }
    static zzb(com.google.android.gms.internal.ads.zzehp):com.google.android.gms.internal.ads.zzehq {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzehp->zzb:com.google.android.gms.internal.ads.zzehq
    }
    static zzc(com.google.android.gms.internal.ads.zzehp):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzehp->zzd:boolean
    }
    static zzd(com.google.android.gms.internal.ads.zzehp):com.google.android.gms.internal.ads.zzeeh {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzehp->zze:com.google.android.gms.internal.ads.zzeeh
    }
    static zzf(com.google.android.gms.internal.ads.zzehp, java.lang.String, int, long, java.lang.String):void {
        // registers=8, insnsUnits=77, instructions=34, tries=0
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzehp->zzc:java.util.List
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    final zze(com.google.android.gms.internal.ads.zzfac, com.google.android.gms.internal.ads.zzezz, com.google.android.gms.internal.ads.zzfsm):com.google.android.gms.internal.ads.zzfsm {
        // registers=12, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzeho
        // field-ref: com.google.android.gms.internal.ads.zzehp->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzw:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzchg->zzf:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzeho.<init>(com.google.android.gms.internal.ads.zzehp, long, java.lang.String, com.google.android.gms.internal.ads.zzezz, com.google.android.gms.internal.ads.zzfac):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzp(com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfrz, java.util.concurrent.Executor):void
    }
    public final zzg():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "_"
        // field-ref: com.google.android.gms.internal.ads.zzehp->zzc:java.util.List
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
    }
}
