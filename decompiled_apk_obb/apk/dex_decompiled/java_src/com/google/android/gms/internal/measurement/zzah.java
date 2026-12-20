package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzah implements com.google.android.gms.internal.measurement.zzap {
    private final java.lang.Double zza;

    public <init>(java.lang.Double):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzah
        // type-ref: com.google.android.gms.internal.measurement.zzah
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // invoke: java.lang.Double.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // invoke: java.lang.Double.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzah.zzi():java.lang.String
    }
    public final zzbK(java.lang.String, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // const-string: "toString"
        // const-string: "%s.%s is not a function."
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzah.zzi():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzah.zzi():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzd():com.google.android.gms.internal.measurement.zzap {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzah
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // invoke: com.google.android.gms.internal.measurement.zzah.<init>(java.lang.Double):void
    }
    public final zzg():java.lang.Boolean {
        // registers=7, insnsUnits=31, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final zzh():java.lang.Double {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
    }
    public final zzi():java.lang.String {
        // registers=6, insnsUnits=144, instructions=74, tries=0
        // const-string: "NaN"
        // const-string: "Infinity"
        // const-string: "-Infinity"
        // const-string: "0E0"
        // const-string: "E"
        // const-string: "E-"
        // const-string: "e-"
        // const-string: "e+"
        // type-ref: java.text.DecimalFormat
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // field-ref: com.google.android.gms.internal.measurement.zzah->zza:java.lang.Double
        // field-ref: java.math.RoundingMode->HALF_UP:java.math.RoundingMode
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.math.BigDecimal.valueOf(double):java.math.BigDecimal
        // invoke: java.math.BigDecimal.stripTrailingZeros():java.math.BigDecimal
        // invoke: java.text.DecimalFormat.<init>(java.lang.String):void
        // invoke: java.text.NumberFormat.setRoundingMode(java.math.RoundingMode):void
        // invoke: java.math.BigDecimal.scale():int
        // invoke: java.math.BigDecimal.precision():int
        // invoke: java.math.BigDecimal.scale():int
        // invoke: java.text.NumberFormat.setMinimumFractionDigits(int):void
        // invoke: java.text.NumberFormat.format(java.lang.Object):java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.math.BigDecimal.toPlainString():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    public final zzl():java.util.Iterator {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
