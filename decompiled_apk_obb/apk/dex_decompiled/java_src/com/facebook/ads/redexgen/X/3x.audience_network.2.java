package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 3x extends android.animation.AnimatorListenerAdapter {
    public final int A00;
    public final int A01;
    public final android.view.View A02;
    public final android.view.ViewPropertyAnimator A03;
    public final com.facebook.ads.redexgen.X.F9 A04;
    public final com.facebook.ads.redexgen.X.4l A05;

    public <init>(com.facebook.ads.redexgen.X.F9, com.facebook.ads.redexgen.X.4l, int, android.view.View, int, android.view.ViewPropertyAnimator):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.3x->A04:com.facebook.ads.redexgen.X.F9
        // field-ref: com.facebook.ads.redexgen.X.3x->A05:com.facebook.ads.redexgen.X.4l
        // field-ref: com.facebook.ads.redexgen.X.3x->A00:int
        // field-ref: com.facebook.ads.redexgen.X.3x->A02:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.3x->A01:int
        // field-ref: com.facebook.ads.redexgen.X.3x->A03:android.view.ViewPropertyAnimator
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public final onAnimationCancel(android.animation.Animator):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.3x->A00:int
        // field-ref: com.facebook.ads.redexgen.X.3x->A02:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.3x->A01:int
        // field-ref: com.facebook.ads.redexgen.X.3x->A02:android.view.View
        // invoke: android.view.View.setTranslationX(float):void
        // invoke: android.view.View.setTranslationY(float):void
    }
    public final onAnimationEnd(android.animation.Animator):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.3x->A03:android.view.ViewPropertyAnimator
        // field-ref: com.facebook.ads.redexgen.X.3x->A04:com.facebook.ads.redexgen.X.F9
        // field-ref: com.facebook.ads.redexgen.X.3x->A05:com.facebook.ads.redexgen.X.4l
        // field-ref: com.facebook.ads.redexgen.X.3x->A04:com.facebook.ads.redexgen.X.F9
        // field-ref: com.facebook.ads.redexgen.X.F9->A04:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.3x->A05:com.facebook.ads.redexgen.X.4l
        // field-ref: com.facebook.ads.redexgen.X.3x->A04:com.facebook.ads.redexgen.X.F9
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
        // invoke: com.facebook.ads.redexgen.X.bm.A0O(com.facebook.ads.redexgen.X.4l):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.F9.A0V():void
    }
    public final onAnimationStart(android.animation.Animator):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
