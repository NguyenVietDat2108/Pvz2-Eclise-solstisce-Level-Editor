package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 9i implements java.io.Closeable {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public com.facebook.ads.redexgen.X.9j A00;
    public boolean A01;
    public final java.io.RandomAccessFile A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "SDO1JVQRVztc05U6wH4HJTiF5V86WLZV"
        // const-string: "JUkWBi3mNnUEcI1zFAO0icxdG8wRWdD7"
        // const-string: "QP9Vd5zf9OYRCERvVtyUemXpYBL6EKiE"
        // const-string: "xOOYiIXMxQksUvny4QEKcKXl4UDniIsU"
        // const-string: "x87Ktc1IWjLpjjicmuhI7Z2IzrOHGBC3"
        // const-string: "WGZ"
        // const-string: "wfI1QUU7hCcnQ3hBelCxr5juQnjBiotI"
        // const-string: "E2gfbhu1TU9ChELgnqQ3ne7CNBbav8TU"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9i->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.9i.A02():void
    }
    public <init>(java.io.File):void {
        // registers=7, insnsUnits=74, instructions=37, tries=0
        // type-ref: java.io.RandomAccessFile
        // type-ref: com.facebook.ads.redexgen.X.9j
        // type-ref: com.facebook.ads.redexgen.X.9j
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A00:com.facebook.ads.redexgen.X.9j
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A00:com.facebook.ads.redexgen.X.9j
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.9i.A00(int, int, int):java.lang.String
        // invoke: java.io.RandomAccessFile.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: java.io.RandomAccessFile.setLength(long):void
        // invoke: com.facebook.ads.redexgen.X.9j.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.9i.A01():void
        // invoke: java.io.RandomAccessFile.readInt():int
        // invoke: java.io.RandomAccessFile.readInt():int
        // invoke: com.facebook.ads.redexgen.X.9j.<init>(int, int):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=54, instructions=31, tries=0
        // const-string: "pH7cradwiFTKLrbheOx3UovjSmwH9sX8"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9i->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.9i->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9i->A04:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A01():void {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A00:com.facebook.ads.redexgen.X.9j
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9i->A00:com.facebook.ads.redexgen.X.9j
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: com.facebook.ads.redexgen.X.9j.A02():int
        // invoke: java.io.RandomAccessFile.writeInt(int):void
        // invoke: com.facebook.ads.redexgen.X.9j.A03():int
        // invoke: java.io.RandomAccessFile.writeInt(int):void
        // invoke: java.io.RandomAccessFile.getFD():java.io.FileDescriptor
        // invoke: java.io.FileDescriptor.sync():void
    }
    public static A02():void {
        // registers=1, insnsUnits=42, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.9i->A03:byte[]
    }
    public final A03():com.facebook.ads.redexgen.X.9j {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.9i->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.9i->A00:com.facebook.ads.redexgen.X.9j
        // invoke: com.facebook.ads.redexgen.X.9i.A00(int, int, int):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final A04(com.facebook.ads.redexgen.X.9j):void {
        // registers=7, insnsUnits=84, instructions=44, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.9i->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.9i->A00:com.facebook.ads.redexgen.X.9j
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.9j.A02():int
        // invoke: com.facebook.ads.redexgen.X.9j.A03():int
        // invoke: com.facebook.ads.redexgen.X.9i.A01():void
        // invoke: com.facebook.ads.redexgen.X.9j.A02():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.9j.A03():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.9i.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.9i.A00(int, int, int):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final close():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9i->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.9i->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.9i->A02:java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.close():void
    }
}
