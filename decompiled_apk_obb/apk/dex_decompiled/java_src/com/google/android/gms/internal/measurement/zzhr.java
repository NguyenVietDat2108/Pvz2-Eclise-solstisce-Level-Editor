package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes.dex
public final class zzhr {
    final java.lang.String zza;
    final android.net.Uri zzb;
    final java.lang.String zzc;
    final java.lang.String zzd;
    final boolean zze;
    final boolean zzf;
    final boolean zzg;
    final boolean zzh;
    final com.google.android.gms.internal.measurement.zzhy zzi;

    public <init>(android.net.Uri):void {
        // registers=12, insnsUnits=16, instructions=12, tries=0
        // const-string: ""
        // const-string: ""
        // invoke: com.google.android.gms.internal.measurement.zzhr.<init>(java.lang.String, android.net.Uri, java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, com.google.android.gms.internal.measurement.zzhy):void
    }
    private <init>(java.lang.String, android.net.Uri, java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, com.google.android.gms.internal.measurement.zzhy):void {
        // registers=10, insnsUnits=26, instructions=14, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zze:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzf:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzg:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzh:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzi:com.google.android.gms.internal.measurement.zzhy
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.measurement.zzhr {
        // registers=12, insnsUnits=35, instructions=21, tries=0
        // const-string: "Cannot set GServices prefix and skip GServices"
        // type-ref: com.google.android.gms.internal.measurement.zzhr
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhr->zzd:java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.gms.internal.measurement.zzhr.<init>(java.lang.String, android.net.Uri, java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, com.google.android.gms.internal.measurement.zzhy):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzb(java.lang.String, double):com.google.android.gms.internal.measurement.zzhu {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "measurement.test.double_flag"
        // type-ref: com.google.android.gms.internal.measurement.zzhp
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.android.gms.internal.measurement.zzhp.<init>(com.google.android.gms.internal.measurement.zzhr, java.lang.String, java.lang.Double, boolean):void
    }
    public final zzc(java.lang.String, long):com.google.android.gms.internal.measurement.zzhu {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzhn
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.internal.measurement.zzhn.<init>(com.google.android.gms.internal.measurement.zzhr, java.lang.String, java.lang.Long, boolean):void
    }
    public final zzd(java.lang.String, java.lang.String):com.google.android.gms.internal.measurement.zzhu {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzhq
        // invoke: com.google.android.gms.internal.measurement.zzhq.<init>(com.google.android.gms.internal.measurement.zzhr, java.lang.String, java.lang.String, boolean):void
    }
    public final zze(java.lang.String, boolean):com.google.android.gms.internal.measurement.zzhu {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzho
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.internal.measurement.zzho.<init>(com.google.android.gms.internal.measurement.zzhr, java.lang.String, java.lang.Boolean, boolean):void
    }
}
