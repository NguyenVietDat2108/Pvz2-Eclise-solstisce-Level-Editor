package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class NL extends android.widget.LinearLayout {
    public static final int A03;
    public static final int A04;
    public static final int A05;
    public static final int A06;
    public boolean A00;
    public final android.widget.ImageView A01;
    public final android.widget.TextView A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=29, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.NL->A04:int
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.NL->A05:int
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.NL->A06:int
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.NL->A03:int
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=5, insnsUnits=69, instructions=31, tries=0
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: android.widget.TextView
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.NL->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.NL->A04:int
        // field-ref: com.facebook.ads.redexgen.X.NL->A05:int
        // field-ref: com.facebook.ads.redexgen.X.NL->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.NL->A03:int
        // field-ref: android.widget.LinearLayout$LayoutParams->gravity:int
        // field-ref: com.facebook.ads.redexgen.X.NL->A02:android.widget.TextView
        // field-ref: com.facebook.ads.redexgen.X.NL->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.NL->A02:android.widget.TextView
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.NL.setOrientation(int):void
        // invoke: com.facebook.ads.redexgen.X.NL.setPadding(int, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.NL.getContext():android.content.Context
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.NL.getContext():android.content.Context
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.NL.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.facebook.ads.redexgen.X.NL.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.facebook.ads.redexgen.X.NL.A00():void
    }
    private A00():void {
        // registers=4, insnsUnits=58, instructions=26, tries=0
        // type-ref: android.graphics.drawable.GradientDrawable
        // field-ref: com.facebook.ads.redexgen.X.NL->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.NL->A02:android.widget.TextView
        // field-ref: com.facebook.ads.redexgen.X.NL->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.NL->A02:android.widget.TextView
        // field-ref: com.facebook.ads.redexgen.X.NL->A01:android.widget.ImageView
        // invoke: android.graphics.drawable.GradientDrawable.<init>():void
        // invoke: android.graphics.drawable.GradientDrawable.setShape(int):void
        // invoke: android.graphics.drawable.GradientDrawable.setColor(int):void
        // invoke: android.graphics.drawable.GradientDrawable.setCornerRadius(float):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0S(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0X(android.widget.TextView, boolean, int):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.ImageView.setColorFilter(int):void
    }
    public final A01():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.NL->A00:boolean
        // invoke: com.facebook.ads.redexgen.X.NL.setSelected(boolean):void
    }
    public setData(java.lang.String, com.facebook.ads.redexgen.X.MT):void {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // field-ref: com.facebook.ads.redexgen.X.NL->A02:android.widget.TextView
        // field-ref: com.facebook.ads.redexgen.X.NL->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.NL->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.NL->A02:android.widget.TextView
        // field-ref: com.facebook.ads.redexgen.X.NL->A06:int
        // field-ref: com.facebook.ads.redexgen.X.NL->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.NL->A02:android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.facebook.ads.redexgen.X.MU.A01(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.NL.A00():void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
    }
    public setSelected(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.NL->A00:boolean
        // invoke: com.facebook.ads.redexgen.X.NL.A00():void
    }
}
