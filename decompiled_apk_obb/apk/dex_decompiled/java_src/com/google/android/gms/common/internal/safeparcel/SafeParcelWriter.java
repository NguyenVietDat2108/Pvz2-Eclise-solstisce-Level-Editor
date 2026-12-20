package com.google.android.gms.common.internal.safeparcel;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class SafeParcelWriter {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static beginObjectHeader(android.os.Parcel):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
    }
    public static finishObjectHeader(android.os.Parcel, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeBigDecimal(android.os.Parcel, int, java.math.BigDecimal, boolean):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.math.BigDecimal.unscaledValue():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: java.math.BigDecimal.scale():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeBigDecimalArray(android.os.Parcel, int, java.math.BigDecimal[], boolean):void {
        // registers=6, insnsUnits=48, instructions=24, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.math.BigDecimal.unscaledValue():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: java.math.BigDecimal.scale():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeBigInteger(android.os.Parcel, int, java.math.BigInteger, boolean):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeBigIntegerArray(android.os.Parcel, int, java.math.BigInteger[], boolean):void {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeBoolean(android.os.Parcel, int, boolean):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static writeBooleanArray(android.os.Parcel, int, boolean[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeBooleanArray(boolean[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeBooleanList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeBooleanObject(android.os.Parcel, int, java.lang.Boolean, boolean):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeByte(android.os.Parcel, int, byte):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static writeByteArray(android.os.Parcel, int, byte[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeByteArrayArray(android.os.Parcel, int, byte[][], boolean):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeByteArraySparseArray(android.os.Parcel, int, android.util.SparseArray, boolean):void {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // type-ref: byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeChar(android.os.Parcel, int, char):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static writeCharArray(android.os.Parcel, int, char[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeCharArray(char[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeDouble(android.os.Parcel, int, double):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeDouble(double):void
    }
    public static writeDoubleArray(android.os.Parcel, int, double[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeDoubleArray(double[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeDoubleList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=7, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.Double
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.os.Parcel.writeDouble(double):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeDoubleObject(android.os.Parcel, int, java.lang.Double, boolean):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.os.Parcel.writeDouble(double):void
    }
    public static writeDoubleSparseArray(android.os.Parcel, int, android.util.SparseArray, boolean):void {
        // registers=7, insnsUnits=49, instructions=24, tries=0
        // type-ref: java.lang.Double
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.os.Parcel.writeDouble(double):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeFloat(android.os.Parcel, int, float):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeFloat(float):void
    }
    public static writeFloatArray(android.os.Parcel, int, float[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeFloatArray(float[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeFloatList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.Float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.os.Parcel.writeFloat(float):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeFloatObject(android.os.Parcel, int, java.lang.Float, boolean):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.os.Parcel.writeFloat(float):void
    }
    public static writeFloatSparseArray(android.os.Parcel, int, android.util.SparseArray, boolean):void {
        // registers=6, insnsUnits=49, instructions=24, tries=0
        // type-ref: java.lang.Float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.os.Parcel.writeFloat(float):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeIBinderArray(android.os.Parcel, int, android.os.IBinder[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeBinderArray(android.os.IBinder[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeIBinderList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeBinderList(java.util.List):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeIBinderSparseArray(android.os.Parcel, int, android.util.SparseArray, boolean):void {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // type-ref: android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeInt(android.os.Parcel, int, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static writeIntArray(android.os.Parcel, int, int[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeIntegerList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.Integer
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeIntegerObject(android.os.Parcel, int, java.lang.Integer, boolean):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static writeList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeList(java.util.List):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeLong(android.os.Parcel, int, long):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeLong(long):void
    }
    public static writeLongArray(android.os.Parcel, int, long[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeLongArray(long[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeLongList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=7, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.Long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeLongObject(android.os.Parcel, int, java.lang.Long, boolean):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Parcel.writeLong(long):void
    }
    public static writeParcel(android.os.Parcel, int, android.os.Parcel, boolean):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataSize():int
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeParcelArray(android.os.Parcel, int, android.os.Parcel[], boolean):void {
        // registers=8, insnsUnits=49, instructions=25, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.dataSize():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.dataSize():int
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeParcelList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=8, insnsUnits=56, instructions=28, tries=0
        // type-ref: android.os.Parcel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.os.Parcel.dataSize():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.dataSize():int
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeParcelSparseArray(android.os.Parcel, int, android.util.SparseArray, boolean):void {
        // registers=8, insnsUnits=63, instructions=31, tries=0
        // type-ref: android.os.Parcel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.os.Parcel.dataSize():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.dataSize():int
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcelable.writeToParcel(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writePendingIntent(android.os.Parcel, int, android.app.PendingIntent, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.app.PendingIntent.writePendingIntentOrNullToParcel(android.app.PendingIntent, android.os.Parcel):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeShort(android.os.Parcel, int, short):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static writeSparseBooleanArray(android.os.Parcel, int, android.util.SparseBooleanArray, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeSparseBooleanArray(android.util.SparseBooleanArray):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeSparseIntArray(android.os.Parcel, int, android.util.SparseIntArray, boolean):void {
        // registers=6, insnsUnits=43, instructions=21, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseIntArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseIntArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseIntArray.valueAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeSparseLongArray(android.os.Parcel, int, android.util.SparseLongArray, boolean):void {
        // registers=7, insnsUnits=43, instructions=21, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseLongArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseLongArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseLongArray.valueAt(int):long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeString(android.os.Parcel, int, java.lang.String, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeStringList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeStringSparseArray(android.os.Parcel, int, android.util.SparseArray, boolean):void {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeTypedArray(android.os.Parcel, int, android.os.Parcelable[], int, boolean):void {
        // registers=8, insnsUnits=38, instructions=20, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzd(android.os.Parcel, android.os.Parcelable, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeTypedList(android.os.Parcel, int, java.util.List, boolean):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // type-ref: android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzd(android.os.Parcel, android.os.Parcelable, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    public static writeTypedSparseArray(android.os.Parcel, int, android.util.SparseArray, boolean):void {
        // registers=7, insnsUnits=52, instructions=26, tries=0
        // type-ref: android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zza(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzb(android.os.Parcel, int):int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzd(android.os.Parcel, android.os.Parcelable, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.zzc(android.os.Parcel, int):void
    }
    private static zza(android.os.Parcel, int, int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: android.os.Parcel.writeInt(int):void
    }
    private static zzb(android.os.Parcel, int):int {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.dataPosition():int
    }
    private static zzc(android.os.Parcel, int):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    private static zzd(android.os.Parcel, android.os.Parcelable, int):void {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcelable.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
}
