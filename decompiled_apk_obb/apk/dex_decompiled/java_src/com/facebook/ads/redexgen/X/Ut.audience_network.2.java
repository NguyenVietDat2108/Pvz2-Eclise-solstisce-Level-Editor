package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ut implements com.facebook.ads.redexgen.X.He {
    public static byte[] A05;
    public static java.lang.String[] A06;
    public long A00;
    public android.net.Uri A01;
    public java.io.RandomAccessFile A02;
    public boolean A03;
    public final com.facebook.ads.redexgen.X.Hz A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "l2rBvT9KAEY6yl2SIp"
        // const-string: "0cRN39km0cT"
        // const-string: "q9WvQr"
        // const-string: "pX7zul93kCJ6F7tIXqRnEpKrjeNmhaPh"
        // const-string: "ddKujtHDPllkfb3cyYepVcXFvJyDikdo"
        // const-string: "gNoa3Z"
        // const-string: "AdKzyhJyCrP"
        // const-string: "aoyUT4m5l2MLf3LhSWprSpj54sdxW1uC"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ut->A06:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Ut.A01():void
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Ut.<init>(com.facebook.ads.redexgen.X.Hz):void
    }
    public <init>(com.facebook.ads.redexgen.X.Hz):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ut->A04:com.facebook.ads.redexgen.X.Hz
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Ut->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=15, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Ut->A05:byte[]
    }
    public final A7j():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ut->A01:android.net.Uri
    }
    public final ACt(com.facebook.ads.redexgen.X.Hi):long {
        // registers=7, insnsUnits=120, instructions=64, tries=2
        // const-string: "qz0up6ppIELboyns2CZBgMvSr8RDOOhA"
        // const-string: "iQKzkqELqDYakLKWZdfSUnFo9DHl6nVv"
        // type-ref: java.io.RandomAccessFile
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.EOFException
        // type-ref: com.facebook.ads.redexgen.X.Hl
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Ut->A01:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ut->A04:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.Ut->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ut->A06:java.lang.String[]
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ut.A00(int, int, int):java.lang.String
        // invoke: java.io.RandomAccessFile.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: com.facebook.ads.redexgen.X.Hz.ACY(java.lang.Object, com.facebook.ads.redexgen.X.Hi):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Hl.<init>(java.io.IOException):void
    }
    public final close():void {
        // registers=5, insnsUnits=53, instructions=28, tries=2
        // type-ref: com.facebook.ads.redexgen.X.Hl
        // field-ref: com.facebook.ads.redexgen.X.Ut->A01:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Ut->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ut->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ut->A04:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Ut->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ut->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ut->A04:com.facebook.ads.redexgen.X.Hz
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.Hl.<init>(java.io.IOException):void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
    }
    public final read(byte[], int, int):int {
        // registers=9, insnsUnits=49, instructions=29, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Hl
        // field-ref: com.facebook.ads.redexgen.X.Ut->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A02:java.io.RandomAccessFile
        // field-ref: com.facebook.ads.redexgen.X.Ut->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Ut->A04:com.facebook.ads.redexgen.X.Hz
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.RandomAccessFile.read(byte[], int, int):int
        // invoke: com.facebook.ads.redexgen.X.Hz.AAE(java.lang.Object, int):void
        // invoke: com.facebook.ads.redexgen.X.Hl.<init>(java.io.IOException):void
    }
}
