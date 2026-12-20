package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzoj {
    private static final java.util.regex.Pattern zzc;
    public int zza;
    public int zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "^ [0-9a-fA-F]{8} ([0-9a-fA-F]{8}) ([0-9a-fA-F]{8})"
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzc:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzoj->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    private final zzc(java.lang.String):boolean {
        // registers=6, insnsUnits=45, instructions=25, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzc:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzoj->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzb:int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
    }
    public final zza(com.google.android.gms.internal.ads.zzaiv):boolean {
        // registers=9, insnsUnits=76, instructions=42, tries=0
        // const-string: "iTunSMPB"
        // const-string: "com.apple.iTunes"
        // type-ref: com.google.android.gms.internal.ads.zzajq
        // type-ref: com.google.android.gms.internal.ads.zzajq
        // type-ref: com.google.android.gms.internal.ads.zzajz
        // type-ref: com.google.android.gms.internal.ads.zzajz
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajq->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzajz->zzc:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaiv.zza():int
        // invoke: com.google.android.gms.internal.ads.zzaiv.zzb(int):com.google.android.gms.internal.ads.zzaiu
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzoj.zzc(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzoj.zzc(java.lang.String):boolean
    }
    public final zzb():boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzoj->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzb:int
    }
}
