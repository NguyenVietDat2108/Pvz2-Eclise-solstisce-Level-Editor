package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class KA implements com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder, com.facebook.ads.NativeAdBase$NativeLoadAdConfig {
    public int A00;
    public int A01;
    public com.facebook.ads.NativeAdBase$MediaCacheFlag A02;
    public java.lang.String A03;
    public boolean A04;
    public final com.facebook.ads.NativeAdBase A05;
    public final com.facebook.ads.redexgen.X.U1 A06;

    public <init>(com.facebook.ads.redexgen.X.U1, com.facebook.ads.NativeAdBase):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KA->A01:int
        // field-ref: com.facebook.ads.redexgen.X.KA->A00:int
        // field-ref: com.facebook.ads.redexgen.X.KA->A06:com.facebook.ads.redexgen.X.U1
        // field-ref: com.facebook.ads.redexgen.X.KA->A05:com.facebook.ads.NativeAdBase
        // invoke: java.lang.Object.<init>():void
    }
    public final A00():void {
        // registers=6, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.facebook.ads.redexgen.X.7Z
        // field-ref: com.facebook.ads.redexgen.X.KA->A02:com.facebook.ads.NativeAdBase$MediaCacheFlag
        // field-ref: com.facebook.ads.NativeAdBase$MediaCacheFlag->ALL:com.facebook.ads.NativeAdBase$MediaCacheFlag
        // field-ref: com.facebook.ads.redexgen.X.KA->A02:com.facebook.ads.NativeAdBase$MediaCacheFlag
        // field-ref: com.facebook.ads.redexgen.X.KA->A02:com.facebook.ads.NativeAdBase$MediaCacheFlag
        // field-ref: com.facebook.ads.redexgen.X.KA->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.KA->A01:int
        // field-ref: com.facebook.ads.redexgen.X.KA->A00:int
        // field-ref: com.facebook.ads.redexgen.X.KA->A06:com.facebook.ads.redexgen.X.U1
        // field-ref: com.facebook.ads.redexgen.X.KA->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jy.A00(com.facebook.ads.NativeAdBase$MediaCacheFlag):com.facebook.ads.redexgen.X.Jy
        // invoke: com.facebook.ads.redexgen.X.7Z.<init>(boolean, int, int):void
        // invoke: com.facebook.ads.redexgen.X.U1.A1W(com.facebook.ads.redexgen.X.Jy, java.lang.String, com.facebook.ads.redexgen.X.7Z):void
    }
    public final build():com.facebook.ads.Ad$LoadAdConfig {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.KA.build():com.facebook.ads.NativeAdBase$NativeLoadAdConfig
    }
    public final build():com.facebook.ads.NativeAdBase$NativeLoadAdConfig {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final withAdListener(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KA->A06:com.facebook.ads.redexgen.X.U1
        // field-ref: com.facebook.ads.redexgen.X.KA->A05:com.facebook.ads.NativeAdBase
        // invoke: com.facebook.ads.redexgen.X.U1.A1T(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdListener):void
    }
    public final withBid(java.lang.String):com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.KA.withBid(java.lang.String):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder
    }
    public final withBid(java.lang.String):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KA->A03:java.lang.String
    }
    public final withMediaCacheFlag(com.facebook.ads.NativeAdBase$MediaCacheFlag):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KA->A02:com.facebook.ads.NativeAdBase$MediaCacheFlag
    }
    public final withPreloadedIconView(int, int):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KA->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.KA->A01:int
        // field-ref: com.facebook.ads.redexgen.X.KA->A00:int
    }
}
