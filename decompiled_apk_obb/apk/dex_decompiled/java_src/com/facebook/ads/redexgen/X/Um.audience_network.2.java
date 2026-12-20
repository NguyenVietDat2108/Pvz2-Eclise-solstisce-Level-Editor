package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Um implements com.facebook.ads.redexgen.X.Hw {
    public static java.lang.String[] A03;
    public com.facebook.ads.redexgen.X.Hq A00;
    public java.io.IOException A01;
    public final java.util.concurrent.ExecutorService A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "zA1HDLVhPd9PsL9PenCbpcrAKXxlN0d6"
        // const-string: "FLS1DqH1RbizqOpj"
        // const-string: "1z8O9NEtb5xyjYGA"
        // const-string: "8w8GUSv0BTEQmaLhHrYTkFjQIFXWxu0p"
        // const-string: "o1jGjvwpoOOHSDmJh0w1BZ4ZQReO8O7V"
        // const-string: ""
        // const-string: "IXAYHKYtOagUrLCRc2OBPi2ErH2JE5Q2"
        // const-string: "ufrZt7t49gDVq6vRzV1VlqPqnp3Kfu3W"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Um->A03:java.lang.String[]
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Um->A02:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Iy.A0T(java.lang.String):java.util.concurrent.ExecutorService
    }
    public static A00(com.facebook.ads.redexgen.X.Um):com.facebook.ads.redexgen.X.Hq {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Um->A00:com.facebook.ads.redexgen.X.Hq
    }
    public static A01(com.facebook.ads.redexgen.X.Um, com.facebook.ads.redexgen.X.Hq):com.facebook.ads.redexgen.X.Hq {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Um->A00:com.facebook.ads.redexgen.X.Hq
    }
    public static A02(com.facebook.ads.redexgen.X.Um, java.io.IOException):java.io.IOException {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Um->A01:java.io.IOException
    }
    public static A03(com.facebook.ads.redexgen.X.Um):java.util.concurrent.ExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Um->A02:java.util.concurrent.ExecutorService
    }
    public final A04(com.facebook.ads.redexgen.X.Hr, com.facebook.ads.redexgen.X.Hp, int):long {
        // registers=14, insnsUnits=34, instructions=20, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Hq
        // field-ref: com.facebook.ads.redexgen.X.Um->A01:java.io.IOException
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.facebook.ads.redexgen.X.IJ.A04(boolean):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.facebook.ads.redexgen.X.Hq.<init>(com.facebook.ads.redexgen.X.Um, android.os.Looper, com.facebook.ads.redexgen.X.Hr, com.facebook.ads.redexgen.X.Hp, int, long):void
        // invoke: com.facebook.ads.redexgen.X.Hq.A06(long):void
    }
    public final A05():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Um->A00:com.facebook.ads.redexgen.X.Hq
        // invoke: com.facebook.ads.redexgen.X.Hq.A07(boolean):void
    }
    public final A06(int):void {
        // registers=7, insnsUnits=51, instructions=28, tries=0
        // const-string: "ShO16ogjgPVIHMzl"
        // const-string: "8gZONBnlwtDMou1V"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Um->A01:java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.Um->A00:com.facebook.ads.redexgen.X.Hq
        // field-ref: com.facebook.ads.redexgen.X.Um->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Um->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hq->A03:int
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.Hq.A05(int):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A07(com.facebook.ads.redexgen.X.Hs):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ht
        // field-ref: com.facebook.ads.redexgen.X.Um->A00:com.facebook.ads.redexgen.X.Hq
        // field-ref: com.facebook.ads.redexgen.X.Um->A02:java.util.concurrent.ExecutorService
        // field-ref: com.facebook.ads.redexgen.X.Um->A02:java.util.concurrent.ExecutorService
        // invoke: com.facebook.ads.redexgen.X.Hq.A07(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Ht.<init>(com.facebook.ads.redexgen.X.Hs):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
    }
    public final A08():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Um->A00:com.facebook.ads.redexgen.X.Hq
    }
}
