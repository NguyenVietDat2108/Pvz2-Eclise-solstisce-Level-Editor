package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 3w extends android.animation.AnimatorListenerAdapter {
    public final android.view.View A00;
    public final android.view.ViewPropertyAnimator A01;
    public final com.facebook.ads.redexgen.X.F9 A02;
    public final com.facebook.ads.redexgen.X.4l A03;

    public <init>(com.facebook.ads.redexgen.X.F9, com.facebook.ads.redexgen.X.4l, android.view.View, android.view.ViewPropertyAnimator):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.3w->A02:com.facebook.ads.redexgen.X.F9
        // field-ref: com.facebook.ads.redexgen.X.3w->A03:com.facebook.ads.redexgen.X.4l
        // field-ref: com.facebook.ads.redexgen.X.3w->A00:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.3w->A01:android.view.ViewPropertyAnimator
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public final onAnimationCancel(android.animation.Animator):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.3w->A00:android.view.View
        // invoke: android.view.View.setAlpha(float):void
    }
    public final onAnimationEnd(android.animation.Animator):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.3w->A01:android.view.ViewPropertyAnimator
        // field-ref: com.facebook.ads.redexgen.X.3w->A02:com.facebook.ads.redexgen.X.F9
        // field-ref: com.facebook.ads.redexgen.X.3w->A03:com.facebook.ads.redexgen.X.4l
        // field-ref: com.facebook.ads.redexgen.X.3w->A02:com.facebook.ads.redexgen.X.F9
        // field-ref: com.facebook.ads.redexgen.X.F9->A00:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.3w->A03:com.facebook.ads.redexgen.X.4l
        // field-ref: com.facebook.ads.redexgen.X.3w->A02:com.facebook.ads.redexgen.X.F9
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
        // invoke: com.facebook.ads.redexgen.X.bm.A0N(com.facebook.ads.redexgen.X.4l):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.F9.A0V():void
    }
    public final onAnimationStart(android.animation.Animator):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
