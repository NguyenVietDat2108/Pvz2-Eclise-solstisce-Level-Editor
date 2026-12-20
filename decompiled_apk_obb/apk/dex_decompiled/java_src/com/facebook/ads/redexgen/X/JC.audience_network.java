package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class JC {
    public static byte[] A0C;
    public static java.lang.String[] A0D;
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public long A06;
    public long A07;
    public boolean A08;
    public final android.view.WindowManager A09;
    public final com.facebook.ads.redexgen.X.JA A0A;
    public final com.facebook.ads.redexgen.X.JB A0B;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "i0Plrx2Nq5R"
        // const-string: "0KClt8Z9EM"
        // const-string: "nQMuIj2OsVJHQqYmqvawjMpASRVzc92c"
        // const-string: "WLkeStMKuRlseW4hkxDKryqccASBMssv"
        // const-string: "75mbZl2wj9Oc7L4cfBN0ornHxJ7x4bV4"
        // const-string: "cDdFi4obBr6Dm4LziWqhdJNE9f6gL2cC"
        // const-string: "Y"
        // const-string: "1LOEfBfCv2OZoty488nnb7WvOOH1XlhR"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.JC->A0D:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.JC.A04():void
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.JC.<init>(android.content.Context):void
    }
    public <init>(android.content.Context):void {
        // registers=6, insnsUnits=66, instructions=34, tries=0
        // type-ref: android.view.WindowManager
        // field-ref: com.facebook.ads.redexgen.X.JC->A09:android.view.WindowManager
        // field-ref: com.facebook.ads.redexgen.X.JC->A09:android.view.WindowManager
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.JC->A0A:com.facebook.ads.redexgen.X.JA
        // field-ref: com.facebook.ads.redexgen.X.JC->A0B:com.facebook.ads.redexgen.X.JB
        // field-ref: com.facebook.ads.redexgen.X.JC->A06:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A07:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A0A:com.facebook.ads.redexgen.X.JA
        // field-ref: com.facebook.ads.redexgen.X.JC->A0B:com.facebook.ads.redexgen.X.JB
        // field-ref: com.facebook.ads.redexgen.X.JC->A09:android.view.WindowManager
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.JC.A02(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.JC.A01(android.content.Context):com.facebook.ads.redexgen.X.JA
        // invoke: com.facebook.ads.redexgen.X.JB.A00():com.facebook.ads.redexgen.X.JB
    }
    public static A00(long, long, long):long {
        // registers=11, insnsUnits=25, instructions=17, tries=0
    }
    private A01(android.content.Context):com.facebook.ads.redexgen.X.JA {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // type-ref: android.hardware.display.DisplayManager
        // type-ref: com.facebook.ads.redexgen.X.JA
        // invoke: com.facebook.ads.redexgen.X.JC.A02(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.JA.<init>(com.facebook.ads.redexgen.X.JC, android.hardware.display.DisplayManager):void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.JC->A0C:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A03():void {
        // registers=6, insnsUnits=64, instructions=35, tries=0
        // const-string: "cQjBVfAMAaWJXkNWf"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.JC->A09:android.view.WindowManager
        // field-ref: com.facebook.ads.redexgen.X.JC->A0D:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.JC->A0D:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.JC->A06:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A06:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A07:long
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getRefreshRate():float
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A04():void {
        // registers=1, insnsUnits=21, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.JC->A0C:byte[]
    }
    public static A05(com.facebook.ads.redexgen.X.JC):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.JC.A03():void
    }
    private A06(long, long):boolean {
        // registers=10, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JC->A04:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A05:long
        // invoke: java.lang.Math.abs(long):long
    }
    public final A07(long, long):long {
        // registers=23, insnsUnits=131, instructions=73, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JC->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.JC->A02:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A01:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A01:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A03:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A00:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A01:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A04:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A00:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.JC->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.JC->A04:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A05:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A01:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.JC->A02:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A03:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A0B:com.facebook.ads.redexgen.X.JB
        // field-ref: com.facebook.ads.redexgen.X.JC->A06:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A05:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A04:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.JB->A04:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A06:long
        // field-ref: com.facebook.ads.redexgen.X.JC->A07:long
        // invoke: com.facebook.ads.redexgen.X.JC.A06(long, long):boolean
        // invoke: com.facebook.ads.redexgen.X.JC.A06(long, long):boolean
        // invoke: com.facebook.ads.redexgen.X.JC.A00(long, long, long):long
    }
    public final A08():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JC->A09:android.view.WindowManager
        // field-ref: com.facebook.ads.redexgen.X.JC->A0A:com.facebook.ads.redexgen.X.JA
        // field-ref: com.facebook.ads.redexgen.X.JC->A0B:com.facebook.ads.redexgen.X.JB
        // invoke: com.facebook.ads.redexgen.X.JA.A01():void
        // invoke: com.facebook.ads.redexgen.X.JB.A07():void
    }
    public final A09():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JC->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.JC->A09:android.view.WindowManager
        // field-ref: com.facebook.ads.redexgen.X.JC->A0B:com.facebook.ads.redexgen.X.JB
        // field-ref: com.facebook.ads.redexgen.X.JC->A0A:com.facebook.ads.redexgen.X.JA
        // invoke: com.facebook.ads.redexgen.X.JB.A06():void
        // invoke: com.facebook.ads.redexgen.X.JA.A00():void
        // invoke: com.facebook.ads.redexgen.X.JC.A03():void
    }
}
