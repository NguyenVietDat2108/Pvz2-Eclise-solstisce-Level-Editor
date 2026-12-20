package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class In extends android.widget.RelativeLayout implements com.facebook.ads.redexgen.X.Q0 {
    public static byte[] A08;
    public static final int A09;
    public int A00;
    public android.animation.ObjectAnimator A01;
    public android.widget.ProgressBar A02;
    public com.facebook.ads.redexgen.X.9c A03;
    public com.facebook.ads.redexgen.X.9c A04;
    public com.facebook.ads.redexgen.X.9c A05;
    public com.facebook.ads.redexgen.X.9c A06;
    public com.facebook.ads.redexgen.X.Q8 A07;

    public static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.In->A09:int
        // invoke: com.facebook.ads.redexgen.X.In.A03():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.In->A09:int
        // invoke: com.facebook.ads.redexgen.X.In.<init>(com.facebook.ads.redexgen.X.Xo, int, int, int):void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, int, int, int):void {
        // registers=9, insnsUnits=66, instructions=29, tries=0
        // type-ref: com.facebook.ads.redexgen.X.64
        // type-ref: com.facebook.ads.redexgen.X.4p
        // type-ref: com.facebook.ads.redexgen.X.4h
        // type-ref: com.facebook.ads.redexgen.X.4V
        // type-ref: android.widget.ProgressBar
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.In->A00:int
        // field-ref: com.facebook.ads.redexgen.X.In->A06:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A04:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A05:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A03:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.64.<init>(com.facebook.ads.redexgen.X.In):void
        // invoke: com.facebook.ads.redexgen.X.4p.<init>(com.facebook.ads.redexgen.X.In):void
        // invoke: com.facebook.ads.redexgen.X.4h.<init>(com.facebook.ads.redexgen.X.In):void
        // invoke: com.facebook.ads.redexgen.X.4V.<init>(com.facebook.ads.redexgen.X.In):void
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.redexgen.X.In.A06(int, int):void
        // invoke: android.widget.ProgressBar.setMax(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.In.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public static A00(com.facebook.ads.redexgen.X.In):com.facebook.ads.redexgen.X.Q8 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.In->A07:com.facebook.ads.redexgen.X.Q8
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.In->A08:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A02():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // invoke: android.animation.ObjectAnimator.cancel():void
        // invoke: android.animation.ObjectAnimator.setTarget(java.lang.Object):void
        // invoke: android.widget.ProgressBar.clearAnimation():void
    }
    public static A03():void {
        // registers=1, insnsUnits=18, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.In->A08:byte[]
    }
    public static A04(com.facebook.ads.redexgen.X.In):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.In.A02():void
    }
    public final A05():void {
        // registers=6, insnsUnits=60, instructions=25, tries=0
        // type-ref: int[]
        // type-ref: android.view.animation.LinearInterpolator
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A00:int
        // invoke: com.facebook.ads.redexgen.X.In.A02():void
        // invoke: com.facebook.ads.redexgen.X.In.A01(int, int, int):java.lang.String
        // invoke: android.animation.ObjectAnimator.ofInt(java.lang.Object, java.lang.String, int[]):android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.setDuration(long):android.animation.ObjectAnimator
        // invoke: android.view.animation.LinearInterpolator.<init>():void
        // invoke: android.animation.ObjectAnimator.setInterpolator(android.animation.TimeInterpolator):void
        // invoke: android.animation.ObjectAnimator.start():void
    }
    public final A06(int, int):void {
        // registers=10, insnsUnits=67, instructions=30, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: android.graphics.drawable.ScaleDrawable
        // type-ref: android.graphics.drawable.Drawable[]
        // type-ref: android.graphics.drawable.LayerDrawable
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.graphics.drawable.ScaleDrawable.<init>(android.graphics.drawable.Drawable, int, float, float):void
        // invoke: android.graphics.drawable.LayerDrawable.<init>(android.graphics.drawable.Drawable[]):void
        // invoke: android.graphics.drawable.LayerDrawable.setId(int, int):void
        // invoke: android.graphics.drawable.LayerDrawable.setId(int, int):void
        // invoke: android.graphics.drawable.LayerDrawable.setId(int, int):void
        // invoke: android.widget.ProgressBar.setProgressDrawable(android.graphics.drawable.Drawable):void
    }
    public final A07(boolean):void {
        // registers=10, insnsUnits=99, instructions=53, tries=0
        // type-ref: int[]
        // type-ref: android.view.animation.LinearInterpolator
        // field-ref: com.facebook.ads.redexgen.X.In->A07:com.facebook.ads.redexgen.X.Q8
        // field-ref: com.facebook.ads.redexgen.X.In->A07:com.facebook.ads.redexgen.X.Q8
        // field-ref: com.facebook.ads.redexgen.X.In->A07:com.facebook.ads.redexgen.X.Q8
        // field-ref: com.facebook.ads.redexgen.X.In->A00:int
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A01:android.animation.ObjectAnimator
        // field-ref: com.facebook.ads.redexgen.X.In->A00:int
        // field-ref: com.facebook.ads.redexgen.X.In->A02:android.widget.ProgressBar
        // invoke: com.facebook.ads.redexgen.X.In.A02():void
        // invoke: com.facebook.ads.redexgen.X.Q8.getCurrentPositionInMillis():int
        // invoke: com.facebook.ads.redexgen.X.Q8.getDuration():int
        // invoke: com.facebook.ads.redexgen.X.In.A01(int, int, int):java.lang.String
        // invoke: android.animation.ObjectAnimator.ofInt(java.lang.Object, java.lang.String, int[]):android.animation.ObjectAnimator
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.animation.ObjectAnimator.setDuration(long):android.animation.ObjectAnimator
        // invoke: android.view.animation.LinearInterpolator.<init>():void
        // invoke: android.animation.ObjectAnimator.setInterpolator(android.animation.TimeInterpolator):void
        // invoke: android.animation.ObjectAnimator.start():void
        // invoke: android.widget.ProgressBar.setProgress(int):void
    }
    public final A8o(com.facebook.ads.redexgen.X.Q8):void {
        // registers=6, insnsUnits=33, instructions=19, tries=0
        // type-ref: com.facebook.ads.redexgen.X.9c[]
        // field-ref: com.facebook.ads.redexgen.X.In->A07:com.facebook.ads.redexgen.X.Q8
        // field-ref: com.facebook.ads.redexgen.X.In->A04:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A05:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A06:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A03:com.facebook.ads.redexgen.X.9c
        // invoke: com.facebook.ads.redexgen.X.Q8.getEventBus():com.facebook.ads.redexgen.X.9b
        // invoke: com.facebook.ads.redexgen.X.9b.A03(com.facebook.ads.redexgen.X.9c[]):void
    }
    public final AFL(com.facebook.ads.redexgen.X.Q8):void {
        // registers=6, insnsUnits=34, instructions=20, tries=0
        // type-ref: com.facebook.ads.redexgen.X.9c[]
        // field-ref: com.facebook.ads.redexgen.X.In->A06:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A05:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A04:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A03:com.facebook.ads.redexgen.X.9c
        // field-ref: com.facebook.ads.redexgen.X.In->A07:com.facebook.ads.redexgen.X.Q8
        // invoke: com.facebook.ads.redexgen.X.Q8.getEventBus():com.facebook.ads.redexgen.X.9b
        // invoke: com.facebook.ads.redexgen.X.9b.A04(com.facebook.ads.redexgen.X.9c[]):void
    }
}
