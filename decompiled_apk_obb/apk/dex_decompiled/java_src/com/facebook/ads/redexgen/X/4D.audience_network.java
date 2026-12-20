package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class 4D {
    public static byte[] A03;
    public int A00;
    public final android.graphics.Rect A01;
    public final com.facebook.ads.redexgen.X.4T A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.4D.A04():void
    }
    public <init>(com.facebook.ads.redexgen.X.4T):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: com.facebook.ads.redexgen.X.4D->A00:int
        // field-ref: com.facebook.ads.redexgen.X.4D->A01:android.graphics.Rect
        // field-ref: com.facebook.ads.redexgen.X.4D->A02:com.facebook.ads.redexgen.X.4T
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.Rect.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.4T, com.facebook.ads.redexgen.X.by):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.4D.<init>(com.facebook.ads.redexgen.X.4T):void
    }
    public static A00(com.facebook.ads.redexgen.X.4T):com.facebook.ads.redexgen.X.4D {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.by
        // invoke: com.facebook.ads.redexgen.X.by.<init>(com.facebook.ads.redexgen.X.4T):void
    }
    public static A01(com.facebook.ads.redexgen.X.4T):com.facebook.ads.redexgen.X.4D {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.bx
        // invoke: com.facebook.ads.redexgen.X.bx.<init>(com.facebook.ads.redexgen.X.4T):void
    }
    public static A02(com.facebook.ads.redexgen.X.4T, int):com.facebook.ads.redexgen.X.4D {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.facebook.ads.redexgen.X.4D.A01(com.facebook.ads.redexgen.X.4T):com.facebook.ads.redexgen.X.4D
        // invoke: com.facebook.ads.redexgen.X.4D.A03(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.4D.A00(com.facebook.ads.redexgen.X.4T):com.facebook.ads.redexgen.X.4D
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.4D->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=24, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.4D->A03:byte[]
    }
    public final A05():int {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.4D->A00:int
        // field-ref: com.facebook.ads.redexgen.X.4D->A00:int
        // invoke: com.facebook.ads.redexgen.X.4D.A0B():int
    }
    public abstract A06():int {
    }
    public abstract A07():int {
    }
    public abstract A08():int {
    }
    public abstract A09():int {
    }
    public abstract A0A():int {
    }
    public abstract A0B():int {
    }
    public abstract A0C(android.view.View):int {
    }
    public abstract A0D(android.view.View):int {
    }
    public abstract A0E(android.view.View):int {
    }
    public abstract A0F(android.view.View):int {
    }
    public abstract A0G(android.view.View):int {
    }
    public abstract A0H(android.view.View):int {
    }
    public final A0I():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.4D->A00:int
        // invoke: com.facebook.ads.redexgen.X.4D.A0B():int
    }
    public abstract A0J(int):void {
    }
}
