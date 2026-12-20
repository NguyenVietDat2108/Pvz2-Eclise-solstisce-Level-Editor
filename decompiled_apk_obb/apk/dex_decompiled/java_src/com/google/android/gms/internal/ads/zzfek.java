package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzfek {
    private static final com.google.android.gms.internal.ads.zzfsm zza;
    private final com.google.android.gms.internal.ads.zzfsn zzb;
    private final java.util.concurrent.ScheduledExecutorService zzc;
    private final com.google.android.gms.internal.ads.zzfel zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfek->zza:com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
    }
    public <init>(com.google.android.gms.internal.ads.zzfsn, java.util.concurrent.ScheduledExecutorService, com.google.android.gms.internal.ads.zzfel):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfek->zzb:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzfek->zzc:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.android.gms.internal.ads.zzfek->zzd:com.google.android.gms.internal.ads.zzfel
        // invoke: java.lang.Object.<init>():void
    }
    static zza():com.google.android.gms.internal.ads.zzfsm {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfek->zza:com.google.android.gms.internal.ads.zzfsm
    }
    static zzb(com.google.android.gms.internal.ads.zzfek):com.google.android.gms.internal.ads.zzfsn {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfek->zzb:com.google.android.gms.internal.ads.zzfsn
    }
    static zzc(com.google.android.gms.internal.ads.zzfek):java.util.concurrent.ScheduledExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfek->zzc:java.util.concurrent.ScheduledExecutorService
    }
    static zzd(com.google.android.gms.internal.ads.zzfek):com.google.android.gms.internal.ads.zzfel {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfek->zzd:com.google.android.gms.internal.ads.zzfel
    }
    public final zze(java.lang.Object, com.google.android.gms.internal.ads.zzfsm):com.google.android.gms.internal.ads.zzfej {
        // registers=12, insnsUnits=17, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfej
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.google.android.gms.internal.ads.zzfej.<init>(com.google.android.gms.internal.ads.zzfek, java.lang.Object, java.lang.String, com.google.android.gms.internal.ads.zzfsm, java.util.List, com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfeb):void
    }
    public final zzf(java.lang.Object, com.google.android.gms.internal.ads.zzfsm[]):com.google.android.gms.internal.ads.zzfea {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfea
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.internal.ads.zzfea.<init>(com.google.android.gms.internal.ads.zzfek, java.lang.Object, java.util.List, com.google.android.gms.internal.ads.zzfeb):void
    }
    protected abstract zzg(java.lang.Object):java.lang.String {
    }
}
