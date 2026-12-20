package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzhp extends com.google.android.gms.internal.measurement.zzhu {
    <init>(com.google.android.gms.internal.measurement.zzhr, java.lang.String, java.lang.Double, boolean):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // const-string: "measurement.test.double_flag"
        // invoke: com.google.android.gms.internal.measurement.zzhu.<init>(com.google.android.gms.internal.measurement.zzhr, java.lang.String, java.lang.Object, boolean, com.google.android.gms.internal.measurement.zzht):void
    }
    final zza(java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=65, instructions=32, tries=1
        // const-string: "Invalid double value for "
        // const-string: ": "
        // const-string: "PhenotypeFlag"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.android.gms.internal.measurement.zzhu.zzc():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
