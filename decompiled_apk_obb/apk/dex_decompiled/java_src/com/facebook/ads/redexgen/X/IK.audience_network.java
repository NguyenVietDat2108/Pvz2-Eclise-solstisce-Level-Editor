package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class IK extends java.io.OutputStream {
    public static byte[] A02;
    public boolean A00;
    public final java.io.FileOutputStream A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.IK.A01():void
    }
    public <init>(java.io.File):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.io.FileOutputStream
        // field-ref: com.facebook.ads.redexgen.X.IK->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.IK->A01:java.io.FileOutputStream
        // invoke: java.io.OutputStream.<init>():void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.IK->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=35, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.IK->A02:byte[]
    }
    public final close():void {
        // registers=6, insnsUnits=50, instructions=26, tries=1
        // field-ref: com.facebook.ads.redexgen.X.IK->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.IK->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.IK->A01:java.io.FileOutputStream
        // field-ref: com.facebook.ads.redexgen.X.IK->A01:java.io.FileOutputStream
        // invoke: com.facebook.ads.redexgen.X.IK.flush():void
        // invoke: java.io.FileOutputStream.getFD():java.io.FileDescriptor
        // invoke: java.io.FileDescriptor.sync():void
        // invoke: com.facebook.ads.redexgen.X.IK.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.IK.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.FileOutputStream.close():void
    }
    public final flush():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IK->A01:java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.flush():void
    }
    public final write(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IK->A01:java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.write(int):void
    }
    public final write(byte[]):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IK->A01:java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.write(byte[]):void
    }
    public final write(byte[], int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IK->A01:java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.write(byte[], int, int):void
    }
}
