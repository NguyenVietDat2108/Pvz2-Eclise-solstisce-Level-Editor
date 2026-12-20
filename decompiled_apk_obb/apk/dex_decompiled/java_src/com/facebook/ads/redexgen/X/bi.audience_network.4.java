package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class bi extends com.facebook.ads.redexgen.X.5E implements com.facebook.ads.internal.api.AdOptionsViewApi {
    public static byte[] A03;
    public static final int A04;
    public static final int A05;
    public final android.widget.ImageView A00;
    public final android.widget.ImageView A01;
    public final com.facebook.ads.AdOptionsView A02;

    public static <clinit>():void {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.bi->A04:int
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.bi->A05:int
        // invoke: com.facebook.ads.redexgen.X.bi.A02():void
    }
    public <init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView$Orientation, int, com.facebook.ads.AdOptionsView):void {
        // registers=12, insnsUnits=128, instructions=59, tries=0
        // type-ref: android.widget.LinearLayout
        // type-ref: com.facebook.ads.redexgen.X.52
        // field-ref: com.facebook.ads.redexgen.X.bi->A02:com.facebook.ads.AdOptionsView
        // field-ref: com.facebook.ads.redexgen.X.bi->A02:com.facebook.ads.AdOptionsView
        // field-ref: com.facebook.ads.AdOptionsView$Orientation->HORIZONTAL:com.facebook.ads.AdOptionsView$Orientation
        // field-ref: com.facebook.ads.redexgen.X.MT->A0H:com.facebook.ads.redexgen.X.MT
        // field-ref: com.facebook.ads.redexgen.X.bi->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.MT->A07:com.facebook.ads.redexgen.X.MT
        // field-ref: com.facebook.ads.redexgen.X.bi->A00:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.bi->A00:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.bi->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.bi->A00:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.bi->A02:com.facebook.ads.AdOptionsView
        // field-ref: com.facebook.ads.redexgen.X.Lr->A0B:com.facebook.ads.redexgen.X.Lr
        // invoke: com.facebook.ads.redexgen.X.5E.<init>():void
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.AdOptionsView.addView(android.view.View):void
        // invoke: android.widget.LinearLayout.setOrientation(int):void
        // invoke: com.facebook.ads.redexgen.X.bi.A00(com.facebook.ads.redexgen.X.MT):android.widget.ImageView
        // invoke: com.facebook.ads.redexgen.X.bi.A00(com.facebook.ads.redexgen.X.MT):android.widget.ImageView
        // invoke: com.facebook.ads.redexgen.X.bi.A01(int, int, int):java.lang.String
        // invoke: android.widget.ImageView.setContentDescription(java.lang.CharSequence):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: com.facebook.ads.redexgen.X.bi.setIconSizeDp(int):void
        // invoke: com.facebook.ads.redexgen.X.bi.setIconColor(int):void
        // invoke: com.facebook.ads.NativeAdBase.getInternalNativeAd():com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.redexgen.X.U1.A0L(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A1U(com.facebook.ads.NativeAdLayout):void
        // invoke: com.facebook.ads.redexgen.X.U1.A1V(com.facebook.ads.redexgen.X.bi):void
        // invoke: com.facebook.ads.redexgen.X.U1.A10():com.facebook.ads.redexgen.X.dP
        // invoke: com.facebook.ads.redexgen.X.dP.A0T():boolean
        // invoke: com.facebook.ads.redexgen.X.dP.A0R():boolean
        // invoke: android.widget.LinearLayout.setVisibility(int):void
        // invoke: com.facebook.ads.redexgen.X.52.<init>(com.facebook.ads.redexgen.X.bi, com.facebook.ads.redexgen.X.U1, android.content.Context, android.widget.LinearLayout):void
        // invoke: android.widget.LinearLayout.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.facebook.ads.redexgen.X.Lr.A04(android.view.View, com.facebook.ads.redexgen.X.Lr):void
    }
    public <init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView):void {
        // registers=12, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.facebook.ads.AdOptionsView$Orientation->HORIZONTAL:com.facebook.ads.AdOptionsView$Orientation
        // invoke: com.facebook.ads.redexgen.X.bi.<init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView$Orientation, int, com.facebook.ads.AdOptionsView):void
    }
    private A00(com.facebook.ads.redexgen.X.MT):android.widget.ImageView {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // type-ref: android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.bi->A02:com.facebook.ads.AdOptionsView
        // field-ref: android.widget.ImageView$ScaleType->FIT_CENTER:android.widget.ImageView$ScaleType
        // field-ref: com.facebook.ads.redexgen.X.bi->A05:int
        // invoke: com.facebook.ads.AdOptionsView.getContext():android.content.Context
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageView.setPadding(int, int, int, int):void
        // invoke: com.facebook.ads.redexgen.X.MU.A01(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.bi->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=19, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.bi->A03:byte[]
    }
    public final A03(com.facebook.ads.redexgen.X.MT):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bi->A01:android.widget.ImageView
        // invoke: com.facebook.ads.redexgen.X.MU.A01(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
    }
    public final getAdComponentViewApi():com.facebook.ads.internal.api.AdComponentViewApi {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final setIconColor(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bi->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.bi->A00:android.widget.ImageView
        // invoke: android.widget.ImageView.setColorFilter(int):void
        // invoke: android.widget.ImageView.setColorFilter(int):void
    }
    public final setIconSizeDp(int):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.bi->A04:int
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.bi->A01:android.widget.ImageView
        // field-ref: com.facebook.ads.redexgen.X.bi->A00:android.widget.ImageView
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public final setLayoutParams(android.view.ViewGroup$LayoutParams):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // invoke: com.facebook.ads.redexgen.X.5E.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public final setSingleIcon(boolean):void {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bi->A01:android.widget.ImageView
        // invoke: com.facebook.ads.redexgen.X.ML.A0N(android.view.View, int):void
    }
}
