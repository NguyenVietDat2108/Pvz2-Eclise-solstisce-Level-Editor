package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Uh implements com.facebook.ads.redexgen.X.Hc {
    public static java.lang.String[] A0B;
    public long A00;
    public long A01;
    public com.facebook.ads.redexgen.X.Hi A02;
    public com.facebook.ads.redexgen.X.Ip A03;
    public java.io.File A04;
    public java.io.FileOutputStream A05;
    public java.io.OutputStream A06;
    public final int A07;
    public final long A08;
    public final com.facebook.ads.redexgen.X.I3 A09;
    public final boolean A0A;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "w20bAWjYMNQBWlbon1lxwLvvC2Wc6aDw"
        // const-string: "lwUY3oAzCyDGvzazHVXOHQ3zY7kbNweW"
        // const-string: "UaweMkDBVxVyODuJAIk0oAizBiXulMgw"
        // const-string: "HCwWhWYnSwS9lU8hovQ66gM"
        // const-string: "BSrpyguVpFJpaQafc1NdT7mO3uIgLmFW"
        // const-string: "PMiNqiQ4kgs0VWuHsJy6tm47yNuoSJAG"
        // const-string: "LFxM2Smyc2PeWHZihlec1nFmzNKIeMAJ"
        // const-string: "CwFpegEhQfdxfTMnj3Ot7m2"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Uh->A0B:java.lang.String[]
    }
    public <init>(com.facebook.ads.redexgen.X.I3, long):void {
        // registers=10, insnsUnits=10, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.Uh.<init>(com.facebook.ads.redexgen.X.I3, long, int, boolean):void
    }
    public <init>(com.facebook.ads.redexgen.X.I3, long, int, boolean):void {
        // registers=7, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.facebook.ads.redexgen.X.I3
        // field-ref: com.facebook.ads.redexgen.X.Uh->A09:com.facebook.ads.redexgen.X.I3
        // field-ref: com.facebook.ads.redexgen.X.Uh->A08:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A07:int
        // field-ref: com.facebook.ads.redexgen.X.Uh->A0A:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
    }
    private A00():void {
        // registers=6, insnsUnits=71, instructions=36, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A0A:boolean
        // field-ref: com.facebook.ads.redexgen.X.Uh->A05:java.io.FileOutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A04:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.Uh->A04:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.Uh->A09:com.facebook.ads.redexgen.X.I3
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A04:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.Uh->A04:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.Uh->A09:com.facebook.ads.redexgen.X.I3
        // invoke: java.io.OutputStream.flush():void
        // invoke: java.io.FileOutputStream.getFD():java.io.FileDescriptor
        // invoke: java.io.FileDescriptor.sync():void
        // invoke: com.facebook.ads.redexgen.X.Iy.A0X(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.I3.A43(java.io.File):void
        // invoke: java.io.File.delete():boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0X(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.I3.A43(java.io.File):void
        // invoke: java.io.File.delete():boolean
    }
    private A01():void {
        // registers=9, insnsUnits=91, instructions=47, tries=0
        // type-ref: java.io.FileOutputStream
        // type-ref: com.facebook.ads.redexgen.X.Ip
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A08:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A09:com.facebook.ads.redexgen.X.I3
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Hi->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Hi->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A04:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.Uh->A04:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.Uh->A05:java.io.FileOutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A07:int
        // field-ref: com.facebook.ads.redexgen.X.Uh->A03:com.facebook.ads.redexgen.X.Ip
        // field-ref: com.facebook.ads.redexgen.X.Uh->A05:java.io.FileOutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A03:com.facebook.ads.redexgen.X.Ip
        // field-ref: com.facebook.ads.redexgen.X.Uh->A03:com.facebook.ads.redexgen.X.Ip
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A05:java.io.FileOutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A05:java.io.FileOutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A08:long
        // invoke: com.facebook.ads.redexgen.X.I3.AF2(java.lang.String, long, long):java.io.File
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: com.facebook.ads.redexgen.X.Ip.<init>(java.io.OutputStream, int):void
        // invoke: com.facebook.ads.redexgen.X.Ip.A00(java.io.OutputStream):void
        // invoke: java.lang.Math.min(long, long):long
    }
    public final ACv(com.facebook.ads.redexgen.X.Hi):void {
        // registers=7, insnsUnits=37, instructions=21, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Ui
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Uh->A00:long
        // invoke: com.facebook.ads.redexgen.X.Hi.A02(int):boolean
        // invoke: com.facebook.ads.redexgen.X.Uh.A01():void
        // invoke: com.facebook.ads.redexgen.X.Ui.<init>(java.io.IOException):void
    }
    public final close():void {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Ui
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // invoke: com.facebook.ads.redexgen.X.Uh.A00():void
        // invoke: com.facebook.ads.redexgen.X.Ui.<init>(java.io.IOException):void
    }
    public final write(byte[], int, int):void {
        // registers=11, insnsUnits=92, instructions=52, tries=2
        // const-string: "jgYsfafqQwydOQ8BdugE0IR3OVOgVMqo"
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.Ui
        // field-ref: com.facebook.ads.redexgen.X.Uh->A02:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Uh->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A08:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A0B:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Uh->A0B:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Uh->A08:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A06:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Uh->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A00:long
        // field-ref: com.facebook.ads.redexgen.X.Uh->A00:long
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Uh.A00():void
        // invoke: com.facebook.ads.redexgen.X.Uh.A01():void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: com.facebook.ads.redexgen.X.Ui.<init>(java.io.IOException):void
    }
}
