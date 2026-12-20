package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class SA extends com.facebook.ads.redexgen.X.L7 {
    public final com.facebook.ads.redexgen.X.PK A00;
    public final com.facebook.ads.redexgen.X.PL A01;

    public <init>(com.facebook.ads.redexgen.X.PL, com.facebook.ads.redexgen.X.PK):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.SA->A01:com.facebook.ads.redexgen.X.PL
        // field-ref: com.facebook.ads.redexgen.X.SA->A00:com.facebook.ads.redexgen.X.PK
        // invoke: com.facebook.ads.redexgen.X.L7.<init>():void
    }
    public final A06():void {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // type-ref: android.view.animation.AlphaAnimation
        // type-ref: android.view.animation.AccelerateInterpolator
        // type-ref: com.facebook.ads.redexgen.X.SB
        // field-ref: com.facebook.ads.redexgen.X.SA->A01:com.facebook.ads.redexgen.X.PL
        // invoke: android.view.animation.AlphaAnimation.<init>(float, float):void
        // invoke: android.view.animation.AlphaAnimation.setDuration(long):void
        // invoke: android.view.animation.AccelerateInterpolator.<init>():void
        // invoke: android.view.animation.AlphaAnimation.setInterpolator(android.view.animation.Interpolator):void
        // invoke: com.facebook.ads.redexgen.X.SB.<init>(com.facebook.ads.redexgen.X.SA):void
        // invoke: android.view.animation.AlphaAnimation.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: com.facebook.ads.redexgen.X.PL.startAnimation(android.view.animation.Animation):void
    }
}
