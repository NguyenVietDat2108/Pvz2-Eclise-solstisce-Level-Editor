package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
abstract class zzx {
    final java.lang.String zzb;
    final int zzc;
    java.lang.Boolean zzd;
    java.lang.Boolean zze;
    java.lang.Long zzf;
    java.lang.Long zzg;

    <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzx->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzx->zzc:int
        // invoke: java.lang.Object.<init>():void
    }
    private static zzd(java.lang.String, int, boolean, java.lang.String, java.util.List, java.lang.String, com.google.android.gms.measurement.internal.zzel):java.lang.Boolean {
        // registers=9, insnsUnits=138, instructions=70, tries=1
        // const-string: "Invalid regular expression in REGEXP audience filter. expression"
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.util.List.size():int
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    static zze(java.math.BigDecimal, com.google.android.gms.internal.measurement.zzeq, double):java.lang.Boolean {
        // registers=12, insnsUnits=278, instructions=154, tries=2
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzg():boolean
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzm():int
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzm():int
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzk():boolean
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzj():boolean
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzh():boolean
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzm():int
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzm():int
        // invoke: com.google.android.gms.internal.measurement.zzeq.zze():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzku.zzy(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzd():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzku.zzy(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.measurement.zzeq.zze():java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzd():java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzc():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzku.zzy(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.measurement.zzeq.zzc():java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
        // invoke: java.math.BigDecimal.compareTo(java.math.BigDecimal):int
        // invoke: java.math.BigDecimal.compareTo(java.math.BigDecimal):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.math.BigDecimal.<init>(double):void
        // invoke: java.math.BigDecimal.<init>(int):void
        // invoke: java.math.BigDecimal.multiply(java.math.BigDecimal):java.math.BigDecimal
        // invoke: java.math.BigDecimal.subtract(java.math.BigDecimal):java.math.BigDecimal
        // invoke: java.math.BigDecimal.compareTo(java.math.BigDecimal):int
        // invoke: java.math.BigDecimal.<init>(double):void
        // invoke: java.math.BigDecimal.<init>(int):void
        // invoke: java.math.BigDecimal.multiply(java.math.BigDecimal):java.math.BigDecimal
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: java.math.BigDecimal.compareTo(java.math.BigDecimal):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.math.BigDecimal.compareTo(java.math.BigDecimal):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.math.BigDecimal.compareTo(java.math.BigDecimal):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.math.BigDecimal.compareTo(java.math.BigDecimal):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    static zzf(java.lang.String, com.google.android.gms.internal.measurement.zzex, com.google.android.gms.measurement.internal.zzel):java.lang.Boolean {
        // registers=13, insnsUnits=143, instructions=81, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzex.zzi():boolean
        // invoke: com.google.android.gms.internal.measurement.zzex.zzj():int
        // invoke: com.google.android.gms.internal.measurement.zzex.zzj():int
        // invoke: com.google.android.gms.internal.measurement.zzex.zza():int
        // invoke: com.google.android.gms.internal.measurement.zzex.zzh():boolean
        // invoke: com.google.android.gms.internal.measurement.zzex.zzj():int
        // invoke: com.google.android.gms.internal.measurement.zzex.zzf():boolean
        // invoke: com.google.android.gms.internal.measurement.zzex.zzd():java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzex.zzd():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzex.zza():int
        // invoke: com.google.android.gms.internal.measurement.zzex.zze():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: com.google.android.gms.measurement.internal.zzx.zzd(java.lang.String, int, boolean, java.lang.String, java.util.List, java.lang.String, com.google.android.gms.measurement.internal.zzel):java.lang.Boolean
    }
    static zzg(double, com.google.android.gms.internal.measurement.zzeq):java.lang.Boolean {
        // registers=4, insnsUnits=16, instructions=9, tries=1
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(double):void
        // invoke: java.lang.Math.ulp(double):double
        // invoke: com.google.android.gms.measurement.internal.zzx.zze(java.math.BigDecimal, com.google.android.gms.internal.measurement.zzeq, double):java.lang.Boolean
    }
    static zzh(long, com.google.android.gms.internal.measurement.zzeq):java.lang.Boolean {
        // registers=4, insnsUnits=14, instructions=8, tries=1
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(long):void
        // invoke: com.google.android.gms.measurement.internal.zzx.zze(java.math.BigDecimal, com.google.android.gms.internal.measurement.zzeq, double):java.lang.Boolean
    }
    static zzi(java.lang.String, com.google.android.gms.internal.measurement.zzeq):java.lang.Boolean {
        // registers=6, insnsUnits=21, instructions=12, tries=1
        // type-ref: java.math.BigDecimal
        // invoke: com.google.android.gms.measurement.internal.zzku.zzy(java.lang.String):boolean
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzx.zze(java.math.BigDecimal, com.google.android.gms.internal.measurement.zzeq, double):java.lang.Boolean
    }
    static zzj(java.lang.Boolean, boolean):java.lang.Boolean {
        // registers=2, insnsUnits=18, instructions=12, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    abstract zza():int {
    }
    abstract zzb():boolean {
    }
    abstract zzc():boolean {
    }
}
