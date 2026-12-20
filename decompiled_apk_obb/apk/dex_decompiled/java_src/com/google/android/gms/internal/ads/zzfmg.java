package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzfmg {
    private final com.google.android.gms.internal.ads.zzflk zza;
    private final com.google.android.gms.internal.ads.zzfmf zzb;

    private <init>(com.google.android.gms.internal.ads.zzfmf):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzflj->zza:com.google.android.gms.internal.ads.zzflj
        // field-ref: com.google.android.gms.internal.ads.zzfmg->zzb:com.google.android.gms.internal.ads.zzfmf
        // field-ref: com.google.android.gms.internal.ads.zzfmg->zza:com.google.android.gms.internal.ads.zzflk
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.gms.internal.ads.zzfmg):com.google.android.gms.internal.ads.zzflk {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmg->zza:com.google.android.gms.internal.ads.zzflk
    }
    public static zzb(com.google.android.gms.internal.ads.zzflk):com.google.android.gms.internal.ads.zzfmg {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmg
        // type-ref: com.google.android.gms.internal.ads.zzfma
        // invoke: com.google.android.gms.internal.ads.zzfma.<init>(com.google.android.gms.internal.ads.zzflk):void
        // invoke: com.google.android.gms.internal.ads.zzfmg.<init>(com.google.android.gms.internal.ads.zzfmf):void
    }
    public static zzc(int):com.google.android.gms.internal.ads.zzfmg {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmg
        // type-ref: com.google.android.gms.internal.ads.zzfmc
        // invoke: com.google.android.gms.internal.ads.zzfmc.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzfmg.<init>(com.google.android.gms.internal.ads.zzfmf):void
    }
    static zze(com.google.android.gms.internal.ads.zzfmg, java.lang.CharSequence):java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmg.zzg(java.lang.CharSequence):java.util.Iterator
    }
    private final zzg(java.lang.CharSequence):java.util.Iterator {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmg->zzb:com.google.android.gms.internal.ads.zzfmf
        // invoke: com.google.android.gms.internal.ads.zzfmf.zza(com.google.android.gms.internal.ads.zzfmg, java.lang.CharSequence):java.util.Iterator
    }
    public final zzd(java.lang.CharSequence):java.lang.Iterable {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmd
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfmd.<init>(com.google.android.gms.internal.ads.zzfmg, java.lang.CharSequence):void
    }
    public final zzf(java.lang.CharSequence):java.util.List {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfmg.zzg(java.lang.CharSequence):java.util.Iterator
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
}
