package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzag {
    public static final com.google.android.gms.measurement.internal.zzag zza;
    private final java.lang.Boolean zzb;
    private final java.lang.Boolean zzc;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzag
        // field-ref: com.google.android.gms.measurement.internal.zzag->zza:com.google.android.gms.measurement.internal.zzag
        // invoke: com.google.android.gms.measurement.internal.zzag.<init>(java.lang.Boolean, java.lang.Boolean):void
    }
    public <init>(java.lang.Boolean, java.lang.Boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.os.Bundle):com.google.android.gms.measurement.internal.zzag {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // const-string: "ad_storage"
        // const-string: "analytics_storage"
        // type-ref: com.google.android.gms.measurement.internal.zzag
        // field-ref: com.google.android.gms.measurement.internal.zzag->zza:com.google.android.gms.measurement.internal.zzag
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzag.zzo(java.lang.String):java.lang.Boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzag.zzo(java.lang.String):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.<init>(java.lang.Boolean, java.lang.Boolean):void
    }
    public static zzb(java.lang.String):com.google.android.gms.measurement.internal.zzag {
        // registers=6, insnsUnits=46, instructions=28, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzag
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.android.gms.measurement.internal.zzag.zzp(char):java.lang.Boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.android.gms.measurement.internal.zzag.zzp(char):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.<init>(java.lang.Boolean, java.lang.Boolean):void
    }
    static zzg(java.lang.Boolean, java.lang.Boolean):java.lang.Boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public static zzh(android.os.Bundle):java.lang.String {
        // registers=3, insnsUnits=33, instructions=19, tries=0
        // const-string: "ad_storage"
        // const-string: "analytics_storage"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzag.zzo(java.lang.String):java.lang.Boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzag.zzo(java.lang.String):java.lang.Boolean
    }
    public static zzl(int, int):boolean {
        // registers=2, insnsUnits=6, instructions=5, tries=0
    }
    static final zzn(java.lang.Boolean):int {
        // registers=1, insnsUnits=14, instructions=10, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static zzo(java.lang.String):java.lang.Boolean {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // const-string: "granted"
        // const-string: "denied"
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static zzp(char):java.lang.Boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
    }
    private static final zzq(java.lang.Boolean):char {
        // registers=1, insnsUnits=17, instructions=10, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=39, instructions=22, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzag
        // type-ref: com.google.android.gms.measurement.internal.zzag
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.zzn(java.lang.Boolean):int
        // invoke: com.google.android.gms.measurement.internal.zzag.zzn(java.lang.Boolean):int
        // invoke: com.google.android.gms.measurement.internal.zzag.zzn(java.lang.Boolean):int
        // invoke: com.google.android.gms.measurement.internal.zzag.zzn(java.lang.Boolean):int
    }
    public final hashCode():int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.zzn(java.lang.Boolean):int
        // invoke: com.google.android.gms.measurement.internal.zzag.zzn(java.lang.Boolean):int
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=68, instructions=35, tries=0
        // const-string: "ConsentSettings: "
        // const-string: "adStorage="
        // const-string: "denied"
        // const-string: "granted"
        // const-string: "uninitialized"
        // const-string: ", analyticsStorage="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzc(com.google.android.gms.measurement.internal.zzag):com.google.android.gms.measurement.internal.zzag {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzag
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.zzg(java.lang.Boolean, java.lang.Boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.zzg(java.lang.Boolean, java.lang.Boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.<init>(java.lang.Boolean, java.lang.Boolean):void
    }
    public final zzd(com.google.android.gms.measurement.internal.zzag):com.google.android.gms.measurement.internal.zzag {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzag
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzag.<init>(java.lang.Boolean, java.lang.Boolean):void
    }
    public final zze():java.lang.Boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
    }
    public final zzf():java.lang.Boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
    }
    public final zzi():java.lang.String {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "G1"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzag.zzq(java.lang.Boolean):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.android.gms.measurement.internal.zzag.zzq(java.lang.Boolean):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzj():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public final zzk():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public final zzm(com.google.android.gms.measurement.internal.zzag):boolean {
        // registers=6, insnsUnits=30, instructions=18, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzb:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzag->zzc:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
    }
}
