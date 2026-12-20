package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzpd implements com.google.android.gms.internal.measurement.zzpc {
    public static final com.google.android.gms.internal.measurement.zzhu zza;
    public static final com.google.android.gms.internal.measurement.zzhu zzb;
    public static final com.google.android.gms.internal.measurement.zzhu zzc;
    public static final com.google.android.gms.internal.measurement.zzhu zzd;
    public static final com.google.android.gms.internal.measurement.zzhu zze;

    static <clinit>():void {
        // registers=4, insnsUnits=61, instructions=31, tries=0
        // const-string: "com.google.android.gms.measurement"
        // const-string: "measurement.test.boolean_flag"
        // const-string: "measurement.test.double_flag"
        // const-string: "measurement.test.int_flag"
        // const-string: "measurement.test.long_flag"
        // const-string: "measurement.test.string_flag"
        // const-string: "---"
        // type-ref: com.google.android.gms.internal.measurement.zzhr
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zza:com.google.android.gms.internal.measurement.zzhu
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zzb:com.google.android.gms.internal.measurement.zzhu
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zzc:com.google.android.gms.internal.measurement.zzhu
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zzd:com.google.android.gms.internal.measurement.zzhu
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zze:com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhk.zza(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.measurement.zzhr.<init>(android.net.Uri):void
        // invoke: com.google.android.gms.internal.measurement.zzhr.zze(java.lang.String, boolean):com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhr.zzb(java.lang.String, double):com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhr.zzc(java.lang.String, long):com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhr.zzc(java.lang.String, long):com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhr.zzd(java.lang.String, java.lang.String):com.google.android.gms.internal.measurement.zzhu
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():double {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Double
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zzb:com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzb():java.lang.Object
        // invoke: java.lang.Double.doubleValue():double
    }
    public final zzb():long {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zzc:com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzb():java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public final zzc():long {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zzd:com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzb():java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public final zzd():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zze:com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzb():java.lang.Object
    }
    public final zze():boolean {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.measurement.zzpd->zza:com.google.android.gms.internal.measurement.zzhu
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzb():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
