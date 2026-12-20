package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class II implements com.facebook.ads.redexgen.X.QM {
    public static byte[] A06;
    public static java.lang.String[] A07;
    public android.animation.ValueAnimator A00;
    public com.facebook.ads.redexgen.X.QL A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final android.view.View A05;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "A7BI5"
        // const-string: "gKWOMBrJHuMwvM90e1kQxbLVjOWHbC33"
        // const-string: "UYN9ptwwhG6kseDSIUjMW4tKOOJXD2Z7"
        // const-string: "Ja75eMPfNEu2gmMNMrA6"
        // const-string: "IMMQ3U1D8CAOequczoeO"
        // const-string: "aOtgKGua3vuGYyvCOzm8c8DJStBVo0w"
        // const-string: "j"
        // const-string: "V23k2coZlnHKKs"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.II->A07:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.II.A05():void
    }
    public <init>(android.view.View, int, int, int):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.QL->A05:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.II->A01:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.II->A02:int
        // field-ref: com.facebook.ads.redexgen.X.II->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.II->A04:int
        // field-ref: com.facebook.ads.redexgen.X.II->A03:int
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.II):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.II->A04:int
    }
    public static A01(com.facebook.ads.redexgen.X.II):android.animation.ValueAnimator {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
    }
    public static A02(com.facebook.ads.redexgen.X.II, android.animation.ValueAnimator):android.animation.ValueAnimator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
    }
    public static A03(com.facebook.ads.redexgen.X.II, com.facebook.ads.redexgen.X.QL):com.facebook.ads.redexgen.X.QL {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.II->A01:com.facebook.ads.redexgen.X.QL
    }
    public static A04(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.II->A06:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A05():void {
        // registers=1, insnsUnits=19, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.II->A06:byte[]
    }
    private A06(int, int):void {
        // registers=8, insnsUnits=73, instructions=37, tries=0
        // type-ref: android.widget.TextView
        // type-ref: int[]
        // type-ref: android.animation.ArgbEvaluator
        // type-ref: com.facebook.ads.redexgen.X.QS
        // field-ref: com.facebook.ads.redexgen.X.II->A04:int
        // field-ref: com.facebook.ads.redexgen.X.QL->A04:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.II->A01:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.II->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.II->A02:int
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.QL->A06:com.facebook.ads.redexgen.X.QL
        // invoke: com.facebook.ads.redexgen.X.II.A04(int, int, int):java.lang.String
        // invoke: android.animation.ObjectAnimator.ofInt(java.lang.Object, java.lang.String, int[]):android.animation.ObjectAnimator
        // invoke: android.animation.ArgbEvaluator.<init>():void
        // invoke: android.animation.ValueAnimator.setEvaluator(android.animation.TypeEvaluator):void
        // invoke: android.animation.ValueAnimator.setDuration(long):android.animation.ValueAnimator
        // invoke: com.facebook.ads.redexgen.X.QS.<init>(com.facebook.ads.redexgen.X.II, int, int):void
        // invoke: android.animation.ValueAnimator.addListener(android.animation.Animator$AnimatorListener):void
        // invoke: android.animation.ValueAnimator.start():void
    }
    private A07(int, int, boolean):void {
        // registers=8, insnsUnits=56, instructions=30, tries=0
        // const-string: "Y4rCa4lywlEdVv"
        // const-string: "Hdg5N"
        // type-ref: java.lang.RuntimeException
        // type-ref: android.widget.TextView
        // field-ref: com.facebook.ads.redexgen.X.II->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.II->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.II->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.II->A03:int
        // field-ref: com.facebook.ads.redexgen.X.QL->A03:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.II->A01:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.QL->A05:com.facebook.ads.redexgen.X.QL
        // invoke: com.facebook.ads.redexgen.X.II.A06(int, int):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: android.widget.TextView.setTextColor(int):void
    }
    public static A08(com.facebook.ads.redexgen.X.II, int, int, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.II.A07(int, int, boolean):void
    }
    public final A3L(boolean, boolean):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.II->A03:int
        // field-ref: com.facebook.ads.redexgen.X.II->A04:int
        // field-ref: com.facebook.ads.redexgen.X.II->A03:int
        // field-ref: com.facebook.ads.redexgen.X.II->A04:int
        // invoke: com.facebook.ads.redexgen.X.II.A07(int, int, boolean):void
    }
    public final A7W():com.facebook.ads.redexgen.X.QL {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.II->A01:com.facebook.ads.redexgen.X.QL
    }
    public final cancel():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.II->A00:android.animation.ValueAnimator
        // invoke: android.animation.ValueAnimator.cancel():void
    }
}
