package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzh {
    public static zza(double):double {
        // registers=5, insnsUnits=47, instructions=27, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.Math.abs(double):double
        // invoke: java.lang.Math.floor(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static zzb(double):int {
        // registers=5, insnsUnits=48, instructions=29, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.Math.abs(double):double
        // invoke: java.lang.Math.floor(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static zzc(com.google.android.gms.internal.measurement.zzg):int {
        // registers=6, insnsUnits=48, instructions=24, tries=0
        // const-string: "runtime.counter"
        // const-string: "Instructions allowed exceeded"
        // type-ref: com.google.android.gms.internal.measurement.zzah
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.internal.measurement.zzg.zzd(java.lang.String):com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: java.lang.Double.doubleValue():double
        // invoke: com.google.android.gms.internal.measurement.zzh.zzb(double):int
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.android.gms.internal.measurement.zzah.<init>(java.lang.Double):void
        // invoke: com.google.android.gms.internal.measurement.zzg.zzg(java.lang.String, com.google.android.gms.internal.measurement.zzap):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static zzd(double):long {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzh.zzb(double):int
    }
    public static zze(java.lang.String):com.google.android.gms.internal.measurement.zzbl {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // const-string: "Unsupported commandId %s"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzbl.zza(int):com.google.android.gms.internal.measurement.zzbl
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzf(com.google.android.gms.internal.measurement.zzap):java.lang.Object {
        // registers=3, insnsUnits=90, instructions=48, tries=0
        // const-string: ""
        // type-ref: com.google.android.gms.internal.measurement.zzam
        // type-ref: com.google.android.gms.internal.measurement.zzam
        // type-ref: com.google.android.gms.internal.measurement.zzae
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.measurement.zzae
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzap->zzg:com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzap->zzf:com.google.android.gms.internal.measurement.zzap
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzh.zzg(com.google.android.gms.internal.measurement.zzam):java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzae.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzh.zzf(com.google.android.gms.internal.measurement.zzap):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: java.lang.Double.isNaN():boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: com.google.android.gms.internal.measurement.zzap.zzi():java.lang.String
    }
    public static zzg(com.google.android.gms.internal.measurement.zzam):java.util.Map {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzam.zzb():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzam.zzf(java.lang.String):com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzh.zzf(com.google.android.gms.internal.measurement.zzap):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static zzh(java.lang.String, int, java.util.List):void {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // const-string: "%s operation requires %s parameters found %s"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzi(java.lang.String, int, java.util.List):void {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // const-string: "%s operation requires at least %s parameters found %s"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzj(java.lang.String, int, java.util.List):void {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // const-string: "%s operation requires at most %s parameters found %s"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzk(com.google.android.gms.internal.measurement.zzap):boolean {
        // registers=7, insnsUnits=45, instructions=25, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: java.lang.Double.isNaN():boolean
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Math.floor(double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.lang.Double.equals(java.lang.Object):boolean
    }
    public static zzl(com.google.android.gms.internal.measurement.zzap, com.google.android.gms.internal.measurement.zzap):boolean {
        // registers=6, insnsUnits=112, instructions=62, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzau
        // type-ref: com.google.android.gms.internal.measurement.zzan
        // type-ref: com.google.android.gms.internal.measurement.zzah
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // type-ref: com.google.android.gms.internal.measurement.zzaf
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: java.lang.Double.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: java.lang.Double.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzi():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzap.zzi():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzg():java.lang.Boolean
        // invoke: com.google.android.gms.internal.measurement.zzap.zzg():java.lang.Boolean
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
    }
}
