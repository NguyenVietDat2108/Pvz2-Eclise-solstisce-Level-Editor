package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaps {
    public static final com.google.android.gms.internal.ads.zzarz zza;
    private static final java.util.regex.Pattern zzd;
    public int zzb;
    public int zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "^ [0-9a-fA-F]{8} ([0-9a-fA-F]{8}) ([0-9a-fA-F]{8})"
        // type-ref: com.google.android.gms.internal.ads.zzapr
        // field-ref: com.google.android.gms.internal.ads.zzaps->zza:com.google.android.gms.internal.ads.zzarz
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzd:java.util.regex.Pattern
        // invoke: com.google.android.gms.internal.ads.zzapr.<init>():void
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzc:int
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(com.google.android.gms.internal.ads.zzaru):boolean {
        // registers=9, insnsUnits=76, instructions=42, tries=1
        // const-string: "iTunSMPB"
        // type-ref: com.google.android.gms.internal.ads.zzary
        // type-ref: com.google.android.gms.internal.ads.zzary
        // field-ref: com.google.android.gms.internal.ads.zzary->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzary->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzd:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzaru.zza():int
        // invoke: com.google.android.gms.internal.ads.zzaru.zzb(int):com.google.android.gms.internal.ads.zzart
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
    }
    public final zzb():boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzaps->zzc:int
    }
}
