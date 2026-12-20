package com.google.android.gms.internal.drive;
// from classes2.dex
final class zznd {
    private static final java.util.logging.Logger logger;
    private static final java.lang.Class zzni;
    private static final boolean zzog;
    private static final sun.misc.Unsafe zzuc;
    private static final boolean zzvy;
    private static final boolean zzvz;
    private static final com.google.android.gms.internal.drive.zznd$zzd zzwa;
    private static final boolean zzwb;
    private static final long zzwc;
    private static final long zzwd;
    private static final long zzwe;
    private static final long zzwf;
    private static final long zzwg;
    private static final long zzwh;
    private static final long zzwi;
    private static final long zzwj;
    private static final long zzwk;
    private static final long zzwl;
    private static final long zzwm;
    private static final long zzwn;
    private static final long zzwo;
    private static final long zzwp;
    private static final int zzwq;
    static final boolean zzwr;

    static <clinit>():void {
        // registers=11, insnsUnits=232, instructions=127, tries=0
        // type-ref: double[]
        // type-ref: float[]
        // type-ref: long[]
        // type-ref: int[]
        // type-ref: boolean[]
        // type-ref: com.google.android.gms.internal.drive.zznd
        // type-ref: com.google.android.gms.internal.drive.zznd$zzb
        // type-ref: com.google.android.gms.internal.drive.zznd$zza
        // type-ref: com.google.android.gms.internal.drive.zznd$zzc
        // type-ref: byte[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zznd->logger:java.util.logging.Logger
        // field-ref: com.google.android.gms.internal.drive.zznd->zzuc:sun.misc.Unsafe
        // field-ref: com.google.android.gms.internal.drive.zznd->zzni:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.internal.drive.zznd->zzvy:boolean
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.internal.drive.zznd->zzvz:boolean
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwb:boolean
        // field-ref: com.google.android.gms.internal.drive.zznd->zzog:boolean
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwc:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwd:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwe:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwf:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwg:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwh:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwi:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwj:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwk:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwl:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwm:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwn:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwo:long
        // field-ref: com.google.android.gms.internal.drive.zznd$zzd->zzws:sun.misc.Unsafe
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwp:long
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwq:int
        // field-ref: java.nio.ByteOrder->BIG_ENDIAN:java.nio.ByteOrder
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwr:boolean
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
        // invoke: com.google.android.gms.internal.drive.zznd.zzff():sun.misc.Unsafe
        // invoke: com.google.android.gms.internal.drive.zzix.zzbs():java.lang.Class
        // invoke: com.google.android.gms.internal.drive.zznd.zzk(java.lang.Class):boolean
        // invoke: com.google.android.gms.internal.drive.zznd.zzk(java.lang.Class):boolean
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: com.google.android.gms.internal.drive.zznd$zzb.<init>(sun.misc.Unsafe):void
        // invoke: com.google.android.gms.internal.drive.zznd$zza.<init>(sun.misc.Unsafe):void
        // invoke: com.google.android.gms.internal.drive.zznd$zzc.<init>(sun.misc.Unsafe):void
        // invoke: com.google.android.gms.internal.drive.zznd.zzfh():boolean
        // invoke: com.google.android.gms.internal.drive.zznd.zzfg():boolean
        // invoke: com.google.android.gms.internal.drive.zznd.zzi(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzi(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzi(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzi(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzi(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzi(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzi(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Class):int
        // invoke: com.google.android.gms.internal.drive.zznd.zzfi():java.lang.reflect.Field
        // invoke: sun.misc.Unsafe.objectFieldOffset(java.lang.reflect.Field):long
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static zza(byte[], long):byte {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwc:long
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zzx(java.lang.Object, long):byte
    }
    private static zza(java.lang.Object, long, byte):void {
        // registers=8, insnsUnits=29, instructions=17, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Object, long):int
        // invoke: com.google.android.gms.internal.drive.zznd.zza(java.lang.Object, long, int):void
    }
    static zza(java.lang.Object, long, double):void {
        // registers=11, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zza(java.lang.Object, long, double):void
    }
    static zza(java.lang.Object, long, float):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zza(java.lang.Object, long, float):void
    }
    static zza(java.lang.Object, long, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zza(java.lang.Object, long, int):void
    }
    static zza(java.lang.Object, long, long):void {
        // registers=11, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zza(java.lang.Object, long, long):void
    }
    static zza(java.lang.Object, long, java.lang.Object):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // field-ref: com.google.android.gms.internal.drive.zznd$zzd->zzws:sun.misc.Unsafe
        // invoke: sun.misc.Unsafe.putObject(java.lang.Object, long, java.lang.Object):void
    }
    static zza(java.lang.Object, long, boolean):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zza(java.lang.Object, long, boolean):void
    }
    static zza(byte[], long, byte):void {
        // registers=7, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwc:long
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zze(java.lang.Object, long, byte):void
    }
    private static zzb(java.lang.Class, java.lang.String):java.lang.reflect.Field {
        // registers=2, insnsUnits=7, instructions=5, tries=1
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
    }
    private static zzb(java.lang.Object, long, byte):void {
        // registers=8, insnsUnits=27, instructions=16, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Object, long):int
        // invoke: com.google.android.gms.internal.drive.zznd.zza(java.lang.Object, long, int):void
    }
    private static zzb(java.lang.Object, long, boolean):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zza(java.lang.Object, long, byte):void
    }
    static zzc(java.lang.Object, long, byte):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zza(java.lang.Object, long, byte):void
    }
    private static zzc(java.lang.Object, long, boolean):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzb(java.lang.Object, long, byte):void
    }
    static zzd(java.lang.Object, long, byte):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzb(java.lang.Object, long, byte):void
    }
    static zzd(java.lang.Object, long, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzb(java.lang.Object, long, boolean):void
    }
    static zze(java.lang.Object, long, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzc(java.lang.Object, long, boolean):void
    }
    static zzfd():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzog:boolean
    }
    static zzfe():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwb:boolean
    }
    static zzff():sun.misc.Unsafe {
        // registers=1, insnsUnits=14, instructions=8, tries=1
        // type-ref: com.google.android.gms.internal.drive.zzne
        // type-ref: sun.misc.Unsafe
        // invoke: com.google.android.gms.internal.drive.zzne.<init>():void
        // invoke: java.security.AccessController.doPrivileged(java.security.PrivilegedExceptionAction):java.lang.Object
    }
    private static zzfg():boolean {
        // registers=8, insnsUnits=336, instructions=162, tries=1
        // const-string: "objectFieldOffset"
        // const-string: "arrayBaseOffset"
        // const-string: "arrayIndexScale"
        // const-string: "getInt"
        // const-string: "putInt"
        // const-string: "getLong"
        // const-string: "putLong"
        // const-string: "getObject"
        // const-string: "putObject"
        // const-string: "getByte"
        // const-string: "putByte"
        // const-string: "getBoolean"
        // const-string: "putBoolean"
        // const-string: "getFloat"
        // const-string: "putFloat"
        // const-string: "getDouble"
        // const-string: "putDouble"
        // const-string: "platform method missing - proto runtime falling back to safer methods: "
        // const-string: "com.google.protobuf.UnsafeUtil"
        // const-string: "supportsUnsafeArrayOperations"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.reflect.Field
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zznd->zzuc:sun.misc.Unsafe
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Float->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Double->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.internal.drive.zznd->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String):void
    }
    private static zzfh():boolean {
        // registers=9, insnsUnits=220, instructions=109, tries=1
        // const-string: "copyMemory"
        // const-string: "getLong"
        // const-string: "objectFieldOffset"
        // const-string: "getByte"
        // const-string: "putByte"
        // const-string: "getInt"
        // const-string: "putInt"
        // const-string: "putLong"
        // const-string: "platform method missing - proto runtime falling back to safer methods: "
        // const-string: "com.google.protobuf.UnsafeUtil"
        // const-string: "supportsUnsafeByteBufferOperations"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.reflect.Field
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zznd->zzuc:sun.misc.Unsafe
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.internal.drive.zznd->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.google.android.gms.internal.drive.zznd.zzfi():java.lang.reflect.Field
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String):void
    }
    private static zzfi():java.lang.reflect.Field {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // const-string: "effectiveDirectAddress"
        // const-string: "address"
        // type-ref: java.nio.Buffer
        // type-ref: java.nio.Buffer
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: com.google.android.gms.internal.drive.zznd.zzb(java.lang.Class, java.lang.String):java.lang.reflect.Field
        // invoke: com.google.android.gms.internal.drive.zznd.zzb(java.lang.Class, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getType():java.lang.Class
    }
    static zzh(java.lang.Class):java.lang.Object {
        // registers=2, insnsUnits=14, instructions=8, tries=1
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zznd->zzuc:sun.misc.Unsafe
        // invoke: sun.misc.Unsafe.allocateInstance(java.lang.Class):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    private static zzi(java.lang.Class):int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzog:boolean
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // field-ref: com.google.android.gms.internal.drive.zznd$zzd->zzws:sun.misc.Unsafe
        // invoke: sun.misc.Unsafe.arrayBaseOffset(java.lang.Class):int
    }
    private static zzj(java.lang.Class):int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzog:boolean
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // field-ref: com.google.android.gms.internal.drive.zznd$zzd->zzws:sun.misc.Unsafe
        // invoke: sun.misc.Unsafe.arrayIndexScale(java.lang.Class):int
    }
    static zzj(java.lang.Object, long):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zzj(java.lang.Object, long):int
    }
    static zzk(java.lang.Object, long):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zzk(java.lang.Object, long):long
    }
    private static zzk(java.lang.Class):boolean {
        // registers=11, insnsUnits=138, instructions=69, tries=1
        // const-string: "peekLong"
        // const-string: "pokeLong"
        // const-string: "pokeInt"
        // const-string: "peekInt"
        // const-string: "pokeByte"
        // const-string: "peekByte"
        // const-string: "pokeByteArray"
        // const-string: "peekByteArray"
        // type-ref: byte[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // field-ref: com.google.android.gms.internal.drive.zznd->zzni:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
    static zzl(java.lang.Object, long):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zzl(java.lang.Object, long):boolean
    }
    static zzm(java.lang.Object, long):float {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zzm(java.lang.Object, long):float
    }
    static zzn(java.lang.Object, long):double {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // invoke: com.google.android.gms.internal.drive.zznd$zzd.zzn(java.lang.Object, long):double
    }
    static zzo(java.lang.Object, long):java.lang.Object {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznd->zzwa:com.google.android.gms.internal.drive.zznd$zzd
        // field-ref: com.google.android.gms.internal.drive.zznd$zzd->zzws:sun.misc.Unsafe
        // invoke: sun.misc.Unsafe.getObject(java.lang.Object, long):java.lang.Object
    }
    private static zzp(java.lang.Object, long):byte {
        // registers=5, insnsUnits=19, instructions=14, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Object, long):int
    }
    private static zzq(java.lang.Object, long):byte {
        // registers=5, insnsUnits=16, instructions=12, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzj(java.lang.Object, long):int
    }
    private static zzr(java.lang.Object, long):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzp(java.lang.Object, long):byte
    }
    private static zzs(java.lang.Object, long):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzq(java.lang.Object, long):byte
    }
    static zzt(java.lang.Object, long):byte {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzp(java.lang.Object, long):byte
    }
    static zzu(java.lang.Object, long):byte {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzq(java.lang.Object, long):byte
    }
    static zzv(java.lang.Object, long):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzr(java.lang.Object, long):boolean
    }
    static zzw(java.lang.Object, long):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zznd.zzs(java.lang.Object, long):boolean
    }
}
