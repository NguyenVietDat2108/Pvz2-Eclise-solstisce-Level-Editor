package com.google.android.gms.common.internal.safeparcel;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class SafeParcelReader {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createBigDecimal(android.os.Parcel, int):java.math.BigDecimal {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigInteger
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: java.math.BigInteger.<init>(byte[]):void
        // invoke: java.math.BigDecimal.<init>(java.math.BigInteger, int):void
    }
    public static createBigDecimalArray(android.os.Parcel, int):java.math.BigDecimal[] {
        // registers=10, insnsUnits=49, instructions=26, tries=0
        // type-ref: java.math.BigDecimal[]
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigInteger
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.math.BigInteger.<init>(byte[]):void
        // invoke: java.math.BigDecimal.<init>(java.math.BigInteger, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createBigInteger(android.os.Parcel, int):java.math.BigInteger {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.math.BigInteger
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: java.math.BigInteger.<init>(byte[]):void
    }
    public static createBigIntegerArray(android.os.Parcel, int):java.math.BigInteger[] {
        // registers=8, insnsUnits=40, instructions=22, tries=0
        // type-ref: java.math.BigInteger[]
        // type-ref: java.math.BigInteger
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: java.math.BigInteger.<init>(byte[]):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createBooleanArray(android.os.Parcel, int):boolean[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createBooleanArray():boolean[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createBooleanList(android.os.Parcel, int):java.util.ArrayList {
        // registers=8, insnsUnits=49, instructions=28, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createBundle(android.os.Parcel, int):android.os.Bundle {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readBundle():android.os.Bundle
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createByteArray(android.os.Parcel, int):byte[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createByteArrayArray(android.os.Parcel, int):byte[][] {
        // registers=7, insnsUnits=35, instructions=20, tries=0
        // type-ref: byte[][]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createByteArraySparseArray(android.os.Parcel, int):android.util.SparseArray {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // type-ref: android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.util.SparseArray.<init>(int):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createCharArray(android.os.Parcel, int):char[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createCharArray():char[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createDoubleArray(android.os.Parcel, int):double[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createDoubleArray():double[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createDoubleList(android.os.Parcel, int):java.util.ArrayList {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readDouble():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createDoubleSparseArray(android.os.Parcel, int):android.util.SparseArray {
        // registers=9, insnsUnits=47, instructions=25, tries=0
        // type-ref: android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readDouble():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createFloatArray(android.os.Parcel, int):float[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createFloatArray():float[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createFloatList(android.os.Parcel, int):java.util.ArrayList {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readFloat():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createFloatSparseArray(android.os.Parcel, int):android.util.SparseArray {
        // registers=8, insnsUnits=47, instructions=25, tries=0
        // type-ref: android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readFloat():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createIBinderArray(android.os.Parcel, int):android.os.IBinder[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createBinderArray():android.os.IBinder[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createIBinderList(android.os.Parcel, int):java.util.ArrayList {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createBinderArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createIBinderSparseArray(android.os.Parcel, int):android.util.SparseArray {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // type-ref: android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.util.SparseArray.<init>(int):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createIntArray(android.os.Parcel, int):int[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createIntArray():int[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createIntegerList(android.os.Parcel, int):java.util.ArrayList {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createLongArray(android.os.Parcel, int):long[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createLongArray():long[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createLongList(android.os.Parcel, int):java.util.ArrayList {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createParcel(android.os.Parcel, int):android.os.Parcel {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createParcelArray(android.os.Parcel, int):android.os.Parcel[] {
        // registers=10, insnsUnits=55, instructions=30, tries=0
        // type-ref: android.os.Parcel[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createParcelList(android.os.Parcel, int):java.util.ArrayList {
        // registers=10, insnsUnits=60, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createParcelSparseArray(android.os.Parcel, int):android.util.SparseArray {
        // registers=11, insnsUnits=64, instructions=33, tries=0
        // type-ref: android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.appendFrom(android.os.Parcel, int, int):void
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createSparseBooleanArray(android.os.Parcel, int):android.util.SparseBooleanArray {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readSparseBooleanArray():android.util.SparseBooleanArray
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createSparseIntArray(android.os.Parcel, int):android.util.SparseIntArray {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // type-ref: android.util.SparseIntArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.util.SparseIntArray.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.util.SparseIntArray.append(int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createSparseLongArray(android.os.Parcel, int):android.util.SparseLongArray {
        // registers=9, insnsUnits=43, instructions=23, tries=0
        // type-ref: android.util.SparseLongArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.util.SparseLongArray.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.util.SparseLongArray.append(int, long):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createString(android.os.Parcel, int):java.lang.String {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createStringArray(android.os.Parcel, int):java.lang.String[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createStringList(android.os.Parcel, int):java.util.ArrayList {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createStringSparseArray(android.os.Parcel, int):android.util.SparseArray {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // type-ref: android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createTypedArray(android.os.Parcel, int, android.os.Parcelable$Creator):java.lang.Object[] {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createTypedArray(android.os.Parcelable$Creator):java.lang.Object[]
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createTypedList(android.os.Parcel, int, android.os.Parcelable$Creator):java.util.ArrayList {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static createTypedSparseArray(android.os.Parcel, int, android.os.Parcelable$Creator):android.util.SparseArray {
        // registers=10, insnsUnits=51, instructions=28, tries=0
        // type-ref: android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static ensureAtEnd(android.os.Parcel, int):void {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // const-string: "Overread allowed size end="
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException.<init>(java.lang.String, android.os.Parcel):void
    }
    public static getFieldId(int):int {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static readBoolean(android.os.Parcel, int):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readInt():int
    }
    public static readBooleanObject(android.os.Parcel, int):java.lang.Boolean {
        // registers=4, insnsUnits=26, instructions=16, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zzb(android.os.Parcel, int, int, int):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public static readByte(android.os.Parcel, int):byte {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readInt():int
    }
    public static readChar(android.os.Parcel, int):char {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readInt():int
    }
    public static readDouble(android.os.Parcel, int):double {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readDouble():double
    }
    public static readDoubleObject(android.os.Parcel, int):java.lang.Double {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zzb(android.os.Parcel, int, int, int):void
        // invoke: android.os.Parcel.readDouble():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public static readFloat(android.os.Parcel, int):float {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readFloat():float
    }
    public static readFloatObject(android.os.Parcel, int):java.lang.Float {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zzb(android.os.Parcel, int, int, int):void
        // invoke: android.os.Parcel.readFloat():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public static readHeader(android.os.Parcel):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.os.Parcel.readInt():int
    }
    public static readIBinder(android.os.Parcel, int):android.os.IBinder {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static readInt(android.os.Parcel, int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readInt():int
    }
    public static readIntegerObject(android.os.Parcel, int):java.lang.Integer {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zzb(android.os.Parcel, int, int, int):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public static readList(android.os.Parcel, int, java.util.List, java.lang.ClassLoader):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.readList(java.util.List, java.lang.ClassLoader):void
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static readLong(android.os.Parcel, int):long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readLong():long
    }
    public static readLongObject(android.os.Parcel, int):java.lang.Long {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zzb(android.os.Parcel, int, int, int):void
        // invoke: android.os.Parcel.readLong():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public static readPendingIntent(android.os.Parcel, int):android.app.PendingIntent {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.app.PendingIntent.readPendingIntentOrNullFromParcel(android.os.Parcel):android.app.PendingIntent
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static readShort(android.os.Parcel, int):short {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.zza(android.os.Parcel, int, int):void
        // invoke: android.os.Parcel.readInt():int
    }
    public static readSize(android.os.Parcel, int):int {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // invoke: android.os.Parcel.readInt():int
    }
    public static skipUnknownField(android.os.Parcel, int):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: android.os.Parcel.setDataPosition(int):void
    }
    public static validateObjectHeader(android.os.Parcel):int {
        // registers=6, insnsUnits=95, instructions=46, tries=0
        // const-string: "Expected object header. Got 0x"
        // const-string: "Size read is invalid start="
        // const-string: " end="
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException.<init>(java.lang.String, android.os.Parcel):void
        // invoke: android.os.Parcel.dataSize():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException.<init>(java.lang.String, android.os.Parcel):void
    }
    private static zza(android.os.Parcel, int, int):void {
        // registers=7, insnsUnits=65, instructions=29, tries=0
        // const-string: "Expected size "
        // const-string: " got "
        // const-string: " (0x"
        // const-string: ")"
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readSize(android.os.Parcel, int):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException.<init>(java.lang.String, android.os.Parcel):void
    }
    private static zzb(android.os.Parcel, int, int, int):void {
        // registers=7, insnsUnits=61, instructions=27, tries=0
        // const-string: "Expected size "
        // const-string: " got "
        // const-string: " (0x"
        // const-string: ")"
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException.<init>(java.lang.String, android.os.Parcel):void
    }
}
