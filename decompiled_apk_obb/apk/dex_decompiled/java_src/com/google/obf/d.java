package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class d implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator e;
    public final int a;
    public final int b;
    public final int c;
    public final byte[] d;
    private int f;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.obf.d$1
        // field-ref: com.google.obf.d->e:android.os.Parcelable$Creator
        // invoke: com.google.obf.d$1.<init>():void
    }
    public <init>(int, int, int, byte[]):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->d:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->d:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=51, instructions=29, tries=0
        // type-ref: com.google.obf.d
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->d:byte[]
        // field-ref: com.google.obf.d->d:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=33, instructions=19, tries=0
        // field-ref: com.google.obf.d->f:int
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->d:byte[]
        // field-ref: com.google.obf.d->f:int
        // field-ref: com.google.obf.d->f:int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public toString():java.lang.String {
        // registers=7, insnsUnits=58, instructions=26, tries=0
        // const-string: "ColorInfo("
        // const-string: ", "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->d:byte[]
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->d:byte[]
        // field-ref: com.google.obf.d->d:byte[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
