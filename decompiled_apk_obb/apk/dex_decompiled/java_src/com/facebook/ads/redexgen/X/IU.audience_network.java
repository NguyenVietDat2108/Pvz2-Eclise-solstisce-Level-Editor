package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class IU implements com.facebook.ads.redexgen.X.QM {
    public int A00;
    public android.animation.ValueAnimator A01;
    public com.facebook.ads.redexgen.X.QL A02;
    public final int A03;
    public final int A04;
    public final android.view.View A05;

    public <init>(android.view.View, int, int, int):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.QL->A05:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A02:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.IU->A03:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A00:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A04:int
        // invoke: java.lang.Object.<init>():void
    }
    private A00(int, int, android.view.View):android.animation.ValueAnimator {
        // registers=7, insnsUnits=28, instructions=15, tries=0
        // type-ref: int[]
        // type-ref: com.facebook.ads.redexgen.X.QP
        // field-ref: com.facebook.ads.redexgen.X.IU->A03:int
        // invoke: android.animation.ValueAnimator.ofInt(int[]):android.animation.ValueAnimator
        // invoke: android.animation.ValueAnimator.setDuration(long):android.animation.ValueAnimator
        // invoke: com.facebook.ads.redexgen.X.QP.<init>(com.facebook.ads.redexgen.X.IU, android.view.View):void
        // invoke: android.animation.ValueAnimator.addUpdateListener(android.animation.ValueAnimator$AnimatorUpdateListener):void
    }
    public static A01(com.facebook.ads.redexgen.X.IU):android.animation.ValueAnimator {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
    }
    public static A02(com.facebook.ads.redexgen.X.IU, android.animation.ValueAnimator):android.animation.ValueAnimator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
    }
    public static A03(com.facebook.ads.redexgen.X.IU):android.view.View {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
    }
    public static A04(com.facebook.ads.redexgen.X.IU, com.facebook.ads.redexgen.X.QL):com.facebook.ads.redexgen.X.QL {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IU->A02:com.facebook.ads.redexgen.X.QL
    }
    public static A05(com.facebook.ads.redexgen.X.IU, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.IU.A07(boolean):void
    }
    public static A06(com.facebook.ads.redexgen.X.IU, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.IU.A08(boolean):void
    }
    private A07(boolean):void {
        // registers=5, insnsUnits=59, instructions=28, tries=0
        // type-ref: com.facebook.ads.redexgen.X.QO
        // field-ref: com.facebook.ads.redexgen.X.QL->A06:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A02:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A00:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A04:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.IU->A04:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.QL->A05:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A02:com.facebook.ads.redexgen.X.QL
        // invoke: com.facebook.ads.redexgen.X.IU.A00(int, int, android.view.View):android.animation.ValueAnimator
        // invoke: com.facebook.ads.redexgen.X.QO.<init>(com.facebook.ads.redexgen.X.IU):void
        // invoke: android.animation.ValueAnimator.addListener(android.animation.Animator$AnimatorListener):void
        // invoke: android.animation.ValueAnimator.start():void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0H(android.view.View):void
    }
    private A08(boolean):void {
        // registers=5, insnsUnits=59, instructions=28, tries=0
        // type-ref: com.facebook.ads.redexgen.X.QN
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.QL->A04:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A02:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A04:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A00:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.IU->A00:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: com.facebook.ads.redexgen.X.IU->A05:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.QL->A03:com.facebook.ads.redexgen.X.QL
        // field-ref: com.facebook.ads.redexgen.X.IU->A02:com.facebook.ads.redexgen.X.QL
        // invoke: com.facebook.ads.redexgen.X.ML.A0L(android.view.View):void
        // invoke: com.facebook.ads.redexgen.X.IU.A00(int, int, android.view.View):android.animation.ValueAnimator
        // invoke: com.facebook.ads.redexgen.X.QN.<init>(com.facebook.ads.redexgen.X.IU):void
        // invoke: android.animation.ValueAnimator.addListener(android.animation.Animator$AnimatorListener):void
        // invoke: android.animation.ValueAnimator.start():void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public final A3L(boolean, boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.facebook.ads.redexgen.X.IU.A07(boolean):void
        // invoke: com.facebook.ads.redexgen.X.IU.A08(boolean):void
    }
    public final A7W():com.facebook.ads.redexgen.X.QL {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IU->A02:com.facebook.ads.redexgen.X.QL
    }
    public final cancel():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IU->A01:android.animation.ValueAnimator
        // invoke: android.animation.ValueAnimator.cancel():void
    }
}
