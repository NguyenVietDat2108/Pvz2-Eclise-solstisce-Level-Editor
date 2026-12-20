package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 9u {
    public static int A03;
    public static byte[] A04;
    public com.facebook.ads.redexgen.X.9t A00;
    public boolean A01;
    public final java.io.File A02;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9u->A03:int
        // invoke: com.facebook.ads.redexgen.X.9u.A02():void
    }
    public <init>(java.io.File):void {
        // registers=7, insnsUnits=57, instructions=30, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.9u->A02:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Object.<init>():void
        // invoke: java.io.File.exists():boolean
        // invoke: com.facebook.ads.redexgen.X.9t.A03(java.io.File):com.facebook.ads.redexgen.X.9t
        // invoke: java.io.File.isFile():boolean
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9u.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private A00():com.facebook.ads.redexgen.X.9t {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.9u->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9u->A02:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // invoke: com.facebook.ads.redexgen.X.9t.A04(java.io.File):com.facebook.ads.redexgen.X.9t
        // invoke: com.facebook.ads.redexgen.X.9u.A01(int, int, int):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9u->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=71, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.9u->A04:byte[]
    }
    private A03(int, long):void {
        // registers=7, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9t->A03:long[]
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // invoke: com.facebook.ads.redexgen.X.9t.A02(int):long
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.writeLong(long):void
    }
    private A04(long, byte[]):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.write(byte[]):void
    }
    public final A05():int {
        // registers=2, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.facebook.ads.redexgen.X.9t->A00:int
        // invoke: com.facebook.ads.redexgen.X.9u.A00():com.facebook.ads.redexgen.X.9t
    }
    public final A06(int, byte[], int, int[], int):com.facebook.ads.redexgen.X.9l {
        // registers=23, insnsUnits=157, instructions=93, tries=3
        // type-ref: com.facebook.ads.redexgen.X.9l
        // type-ref: com.facebook.ads.redexgen.X.9l
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.9t->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9t->A03:long[]
        // field-ref: com.facebook.ads.redexgen.X.9t->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9t->A01:long
        // field-ref: com.facebook.ads.redexgen.X.9t->A03:long[]
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9k->A02:com.facebook.ads.redexgen.X.9k
        // field-ref: com.facebook.ads.redexgen.X.9k->A03:com.facebook.ads.redexgen.X.9k
        // field-ref: com.facebook.ads.redexgen.X.9k->A04:com.facebook.ads.redexgen.X.9k
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.9u.A00():com.facebook.ads.redexgen.X.9t
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.read(byte[], int, int):int
        // invoke: com.facebook.ads.redexgen.X.9l.<init>(com.facebook.ads.redexgen.X.9k, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.9l.<init>(com.facebook.ads.redexgen.X.9k, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.9u.A01(int, int, int):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final A07():void {
        // registers=3, insnsUnits=25, instructions=17, tries=2
        // field-ref: com.facebook.ads.redexgen.X.9u->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9u->A00:com.facebook.ads.redexgen.X.9t
        // invoke: java.io.RandomAccessFile.close():void
    }
    public final A08():void {
        // registers=6, insnsUnits=70, instructions=39, tries=2
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.9u->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.9u->A02:java.io.File
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.9u->A02:java.io.File
        // invoke: com.facebook.ads.redexgen.X.9u.A07():void
        // invoke: java.io.File.delete():boolean
        // invoke: com.facebook.ads.redexgen.X.9u.A01(int, int, int):java.lang.String
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.9u.A01(int, int, int):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final A09(byte[]):boolean {
        // registers=8, insnsUnits=55, instructions=33, tries=2
        // field-ref: com.facebook.ads.redexgen.X.9u->A03:int
        // field-ref: com.facebook.ads.redexgen.X.9t->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9t->A01:long
        // field-ref: com.facebook.ads.redexgen.X.9t->A01:long
        // field-ref: com.facebook.ads.redexgen.X.9t->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.9t->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9t->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9t->A01:long
        // field-ref: com.facebook.ads.redexgen.X.9t->A01:long
        // invoke: com.facebook.ads.redexgen.X.9u.A00():com.facebook.ads.redexgen.X.9t
        // invoke: com.facebook.ads.redexgen.X.9u.A05():int
        // invoke: com.facebook.ads.redexgen.X.9u.A03(int, long):void
        // invoke: com.facebook.ads.redexgen.X.9u.A04(long, byte[]):void
        // invoke: java.io.RandomAccessFile.getFD():java.io.FileDescriptor
        // invoke: java.io.FileDescriptor.sync():void
    }
}
