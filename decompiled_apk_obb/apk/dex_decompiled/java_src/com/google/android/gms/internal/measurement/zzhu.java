package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes.dex
public abstract class zzhu {
    public static final int zzc;
    private static final java.lang.Object zzd;
    private static com.google.android.gms.internal.measurement.zzhs zze;
    private static boolean zzf;
    private static final java.util.concurrent.atomic.AtomicReference zzg;
    private static final com.google.android.gms.internal.measurement.zzhw zzh;
    private static final java.util.concurrent.atomic.AtomicInteger zzi;
    final com.google.android.gms.internal.measurement.zzhr zza;
    final java.lang.String zzb;
    private final java.lang.Object zzj;
    private int zzk;
    private java.lang.Object zzl;
    private final boolean zzm;

    static <clinit>():void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.internal.measurement.zzhw
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzd:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzg:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.measurement.zzhl->zza:com.google.android.gms.internal.measurement.zzhl
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzh:com.google.android.gms.internal.measurement.zzhw
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzi:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzhw.<init>(com.google.android.gms.internal.measurement.zzhl, byte[]):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
    }
    <init>(com.google.android.gms.internal.measurement.zzhr, java.lang.String, java.lang.Object, boolean, com.google.android.gms.internal.measurement.zzht):void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // const-string: "Must pass a valid SharedPreferences file name or ContentProvider URI"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzk:int
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzj:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzm:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzd(android.content.Context):void {
        // registers=4, insnsUnits=55, instructions=28, tries=1
        // type-ref: com.google.android.gms.internal.measurement.zzhm
        // type-ref: com.google.android.gms.internal.measurement.zzgx
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzd:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zze:com.google.android.gms.internal.measurement.zzhs
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zze:com.google.android.gms.internal.measurement.zzhs
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzi:java.util.concurrent.atomic.AtomicInteger
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.internal.measurement.zzhs.zza():android.content.Context
        // invoke: com.google.android.gms.internal.measurement.zzha.zze():void
        // invoke: com.google.android.gms.internal.measurement.zzhv.zzc():void
        // invoke: com.google.android.gms.internal.measurement.zzhh.zze():void
        // invoke: com.google.android.gms.internal.measurement.zzhm.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.measurement.zzif.zza(com.google.android.gms.internal.measurement.zzib):com.google.android.gms.internal.measurement.zzib
        // invoke: com.google.android.gms.internal.measurement.zzgx.<init>(android.content.Context, com.google.android.gms.internal.measurement.zzib):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
    }
    static zze():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzi:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
    }
    abstract zza(java.lang.Object):java.lang.Object {
    }
    public final zzb():java.lang.Object {
        // registers=8, insnsUnits=292, instructions=156, tries=1
        // const-string: "flagName must not be null"
        // const-string: "Must call PhenotypeFlag.init() first"
        // const-string: "gms:phenotype:phenotype_flag:debug_bypass_phenotype"
        // const-string: "PhenotypeFlag"
        // const-string: "PhenotypeFlag"
        // const-string: "Bypass reading Phenotype values for flag: "
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.measurement.zzhz
        // type-ref: com.google.android.gms.internal.measurement.zzhi
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzm:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzi:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzk:int
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzk:int
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zze:com.google.android.gms.internal.measurement.zzhs
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzf:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzg:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzc:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzh:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zze:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzi:com.google.android.gms.internal.measurement.zzhy
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zze:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzj:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzj:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzl:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzk:int
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzl:java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.internal.measurement.zzhs.zza():android.content.Context
        // invoke: com.google.android.gms.internal.measurement.zzhh.zza(android.content.Context):com.google.android.gms.internal.measurement.zzhh
        // invoke: com.google.android.gms.internal.measurement.zzhh.zzc(java.lang.String):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzc():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzhs.zza():android.content.Context
        // invoke: com.google.android.gms.internal.measurement.zzhj.zza(android.content.Context, android.net.Uri):boolean
        // invoke: com.google.android.gms.internal.measurement.zzhs.zza():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: com.google.android.gms.internal.measurement.zzha.zza(android.content.ContentResolver, android.net.Uri):com.google.android.gms.internal.measurement.zzha
        // invoke: com.google.android.gms.internal.measurement.zzhs.zza():android.content.Context
        // invoke: com.google.android.gms.internal.measurement.zzhv.zza(android.content.Context, java.lang.String):com.google.android.gms.internal.measurement.zzhv
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzc():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzhe.zzb(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzhu.zza(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzhs.zza():android.content.Context
        // invoke: com.google.android.gms.internal.measurement.zzhh.zza(android.content.Context):com.google.android.gms.internal.measurement.zzhh
        // invoke: com.google.android.gms.internal.measurement.zzhh.zzc(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzhu.zza(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzhs.zzb():com.google.android.gms.internal.measurement.zzib
        // invoke: com.google.android.gms.internal.measurement.zzib.zza():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzhz.zzb():boolean
        // invoke: com.google.android.gms.internal.measurement.zzhz.zza():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzhi.zza(android.net.Uri, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzhu.zza(java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzc():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zza:com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhu->zzb:java.lang.String
    }
}
