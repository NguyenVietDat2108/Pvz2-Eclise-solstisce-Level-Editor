package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
abstract class zzjr {
    private static final java.util.logging.Logger zza;
    private static final java.lang.String zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "com.google.protobuf.BlazeGeneratedExtensionRegistryLiteLoader"
        // type-ref: com.google.android.gms.internal.measurement.zzje
        // field-ref: com.google.android.gms.internal.measurement.zzjr->zza:java.util.logging.Logger
        // field-ref: com.google.android.gms.internal.measurement.zzjr->zzb:java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static zzb(java.lang.Class):com.google.android.gms.internal.measurement.zzjj {
        // registers=12, insnsUnits=270, instructions=145, tries=5
        // const-string: "%s.BlazeGenerated%sLoader"
        // const-string: "Unable to load "
        // const-string: "com.google.protobuf.GeneratedExtensionRegistryLoader"
        // const-string: "load"
        // const-string: "combine"
        // type-ref: com.google.android.gms.internal.measurement.zzjr
        // type-ref: com.google.android.gms.internal.measurement.zzjj
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.measurement.zzjr
        // type-ref: com.google.android.gms.internal.measurement.zzjj
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.measurement.zzjr
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.measurement.zzjj
        // type-ref: java.lang.Class[]
        // type-ref: java.util.Collection
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.measurement.zzjj
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.measurement.zzjr->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzjr->zza:java.util.logging.Logger
        // field-ref: java.util.logging.Level->SEVERE:java.util.logging.Level
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzjr.zza():com.google.android.gms.internal.measurement.zzjj
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.util.ServiceLoader.load(java.lang.Class, java.lang.ClassLoader):java.util.ServiceLoader
        // invoke: java.util.ServiceLoader.iterator():java.util.Iterator
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzjr.zza():com.google.android.gms.internal.measurement.zzjj
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected abstract zza():com.google.android.gms.internal.measurement.zzjj {
    }
}
