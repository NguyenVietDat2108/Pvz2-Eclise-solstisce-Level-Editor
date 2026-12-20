package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class UI implements com.facebook.ads.redexgen.X.Jz {
    public final com.facebook.ads.internal.api.MediaViewVideoRendererApi A00;
    public final com.facebook.ads.redexgen.X.UD A01;

    public <init>(com.facebook.ads.redexgen.X.UD, com.facebook.ads.internal.api.MediaViewVideoRendererApi):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UI->A01:com.facebook.ads.redexgen.X.UD
        // field-ref: com.facebook.ads.redexgen.X.UI->A00:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: java.lang.Object.<init>():void
    }
    public final AEf():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UI->A00:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.setVolume(float):void
    }
    public final AEi(com.facebook.ads.NativeAd):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.facebook.ads.redexgen.X.UE
        // field-ref: com.facebook.ads.redexgen.X.UI->A01:com.facebook.ads.redexgen.X.UD
        // invoke: com.facebook.ads.NativeAd.getInternalNativeAd():com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.redexgen.X.U1.A0L(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.NativeAd.getInternalNativeAd():com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.redexgen.X.U1.A0L(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.UE.<init>(com.facebook.ads.redexgen.X.U1):void
        // invoke: com.facebook.ads.redexgen.X.UD.A0G(com.facebook.ads.redexgen.X.UD, com.facebook.ads.redexgen.X.U1, com.facebook.ads.redexgen.X.Jx):void
    }
    public final AFN():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UI->A01:com.facebook.ads.redexgen.X.UD
        // invoke: com.facebook.ads.redexgen.X.UD.A0F(com.facebook.ads.redexgen.X.UD):void
    }
}
