package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public class zzgkl implements java.util.Iterator, java.io.Closeable, com.google.android.gms.internal.ads.zzxq {
    private static final com.google.android.gms.internal.ads.zzxp zza;
    private static final com.google.android.gms.internal.ads.zzgks zzb;
    protected com.google.android.gms.internal.ads.zzxm zzc;
    protected com.google.android.gms.internal.ads.zzgkm zzd;
    com.google.android.gms.internal.ads.zzxp zze;
    long zzf;
    long zzg;
    private final java.util.List zzh;

    static <clinit>():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "eof "
        // type-ref: com.google.android.gms.internal.ads.zzgkk
        // type-ref: com.google.android.gms.internal.ads.zzgkl
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zza:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzb:com.google.android.gms.internal.ads.zzgks
        // invoke: com.google.android.gms.internal.ads.zzgkk.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgks.zzb(java.lang.Class):com.google.android.gms.internal.ads.zzgks
    }
    public <init>():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzh:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final hasNext():boolean {
        // registers=4, insnsUnits=24, instructions=15, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zza:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zza:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // invoke: com.google.android.gms.internal.ads.zzgkl.zzf():com.google.android.gms.internal.ads.zzxp
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgkl.zzf():com.google.android.gms.internal.ads.zzxp
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=65, instructions=31, tries=0
        // const-string: "["
        // const-string: ";"
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzh:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzd():java.util.List {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzd:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zza:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzh:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzgkr.<init>(java.util.List, java.util.Iterator):void
    }
    public final zze(com.google.android.gms.internal.ads.zzgkm, long, com.google.android.gms.internal.ads.zzxm):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzd:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzc:com.google.android.gms.internal.ads.zzxm
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzd(long):void
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
    }
    public final zzf():com.google.android.gms.internal.ads.zzxp {
        // registers=7, insnsUnits=76, instructions=42, tries=3
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zza:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzd:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzd:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzc:com.google.android.gms.internal.ads.zzxm
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzd:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzd:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zza:com.google.android.gms.internal.ads.zzxp
        // field-ref: com.google.android.gms.internal.ads.zzgkl->zze:com.google.android.gms.internal.ads.zzxp
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzd(long):void
        // invoke: com.google.android.gms.internal.ads.zzxm.zzb(com.google.android.gms.internal.ads.zzgkm, com.google.android.gms.internal.ads.zzxq):com.google.android.gms.internal.ads.zzxp
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
        // invoke: java.util.NoSuchElementException.<init>():void
        // invoke: java.util.NoSuchElementException.<init>():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
