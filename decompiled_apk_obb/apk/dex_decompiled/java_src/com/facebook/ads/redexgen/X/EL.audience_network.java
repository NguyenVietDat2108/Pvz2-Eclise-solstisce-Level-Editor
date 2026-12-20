package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class EL extends com.facebook.ads.redexgen.X.bS {
    public com.facebook.ads.redexgen.X.Pp A00;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.bS.<init>():void
    }
    public final A04(com.facebook.ads.NativeAdLayout, com.facebook.ads.redexgen.X.Xo, com.facebook.ads.NativeAd, com.facebook.ads.redexgen.X.K6):void {
        // registers=16, insnsUnits=80, instructions=39, tries=0
        // type-ref: com.facebook.ads.redexgen.X.OQ
        // type-ref: com.facebook.ads.MediaView
        // type-ref: com.facebook.ads.AdOptionsView
        // type-ref: com.facebook.ads.redexgen.X.Re
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.EL->A00:com.facebook.ads.redexgen.X.Pp
        // field-ref: com.facebook.ads.redexgen.X.EL->A00:com.facebook.ads.redexgen.X.Pp
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // field-ref: com.facebook.ads.redexgen.X.EL->A00:com.facebook.ads.redexgen.X.Pp
        // invoke: com.facebook.ads.redexgen.X.OQ.<init>(com.facebook.ads.redexgen.X.Xo):void
        // invoke: com.facebook.ads.MediaView.<init>(android.content.Context):void
        // invoke: com.facebook.ads.AdOptionsView.<init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout):void
        // invoke: com.facebook.ads.redexgen.X.K6.A09(com.facebook.ads.AdOptionsView, int):void
        // invoke: com.facebook.ads.NativeAd.getInternalNativeAd():com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.redexgen.X.U1.A0L(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A19():com.facebook.ads.redexgen.X.K7
        // invoke: com.facebook.ads.redexgen.X.Re.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.NativeAd, com.facebook.ads.redexgen.X.K6, com.facebook.ads.redexgen.X.K7, com.facebook.ads.redexgen.X.OQ, com.facebook.ads.MediaView, com.facebook.ads.AdOptionsView):void
        // invoke: com.facebook.ads.redexgen.X.K6.A00():int
        // invoke: com.facebook.ads.redexgen.X.ML.A0M(android.view.View, int):void
        // invoke: com.facebook.ads.redexgen.X.Pp.getViewsForInteraction():java.util.ArrayList
        // invoke: com.facebook.ads.NativeAd.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView, java.util.List):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.redexgen.X.Pp.getView():android.view.View
        // invoke: com.facebook.ads.NativeAdLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public final onDetachedFromWindow():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.EL->A00:com.facebook.ads.redexgen.X.Pp
        // invoke: com.facebook.ads.redexgen.X.5E.onDetachedFromWindow():void
        // invoke: com.facebook.ads.redexgen.X.Pp.unregisterView():void
    }
}
