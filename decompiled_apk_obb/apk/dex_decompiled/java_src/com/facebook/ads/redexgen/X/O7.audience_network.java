package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class O7 extends android.widget.FrameLayout {
    public int A00;
    public int A01;
    public final android.widget.ImageView A02;
    public final android.widget.ImageView A03;

    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.O7.A00():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, android.util.AttributeSet):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.widget.ImageView.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.widget.ImageView.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.redexgen.X.O7.A00():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.redexgen.X.O7.A00():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, android.util.AttributeSet, int, int):void {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.facebook.ads.redexgen.X.O7.A00():void
    }
    private A00():void {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.Lr->A0A:com.facebook.ads.redexgen.X.Lr
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.O7.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.O7.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.facebook.ads.redexgen.X.Lr.A04(android.view.View, com.facebook.ads.redexgen.X.Lr):void
        // invoke: com.facebook.ads.redexgen.X.ML.A00():int
        // invoke: com.facebook.ads.redexgen.X.O7.setId(int):void
    }
    public getBodyImageView():android.widget.ImageView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
    }
    public getImageHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O7->A00:int
    }
    public getImageWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O7->A01:int
    }
    public final onLayout(boolean, int, int, int, int):void {
        // registers=15, insnsUnits=74, instructions=45, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O7->A01:int
        // field-ref: com.facebook.ads.redexgen.X.O7->A00:int
        // field-ref: com.facebook.ads.redexgen.X.O7->A01:int
        // field-ref: com.facebook.ads.redexgen.X.O7->A00:int
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // invoke: android.widget.FrameLayout.onLayout(boolean, int, int, int, int):void
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.widget.ImageView.layout(int, int, int, int):void
        // invoke: android.widget.ImageView.layout(int, int, int, int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public setImage(android.graphics.Bitmap, android.graphics.Bitmap):void {
        // registers=6, insnsUnits=58, instructions=29, tries=0
        // type-ref: android.graphics.drawable.BitmapDrawable
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A01:int
        // field-ref: com.facebook.ads.redexgen.X.O7->A00:int
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A03:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.O7->A02:android.widget.ImageView
        // invoke: com.facebook.ads.redexgen.X.O7.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0S(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(android.graphics.Bitmap):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0M(android.view.View, int):void
    }
}
