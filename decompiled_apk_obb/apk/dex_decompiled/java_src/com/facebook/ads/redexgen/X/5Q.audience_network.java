package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5Q implements com.facebook.ads.internal.api.NativeAdsManagerApi {
    public static byte[] A0A;
    public static final java.lang.String A0B;
    public int A00;
    public com.facebook.ads.NativeAdsManager$Listener A01;
    public com.facebook.ads.redexgen.X.cl A02;
    public java.lang.String A03;
    public boolean A04;
    public boolean A05;
    public final int A06;
    public final com.facebook.ads.redexgen.X.Xo A07;
    public final java.lang.String A08;
    public final java.util.List A09;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.NativeAdsManager
        // field-ref: com.facebook.ads.redexgen.X.5Q->A0B:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5Q.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(android.content.Context, java.lang.String, int):void {
        // registers=9, insnsUnits=61, instructions=31, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.5Q->A07:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5Q->A08:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5Q->A06:int
        // field-ref: com.facebook.ads.redexgen.X.5Q->A09:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.5Q->A00:int
        // field-ref: com.facebook.ads.redexgen.X.5Q->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.5Q->A05:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.5Q->A0B:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5G.A02(android.content.Context):com.facebook.ads.redexgen.X.Xo
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.webkit.CookieManager.getInstance():android.webkit.CookieManager
        // invoke: android.webkit.CookieSyncManager.createInstance(android.content.Context):android.webkit.CookieSyncManager
        // invoke: com.facebook.ads.redexgen.X.5Q.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5Q->A0A:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=32, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.5Q->A0A:byte[]
    }
    public final A02():com.facebook.ads.NativeAdsManager$Listener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A01:com.facebook.ads.NativeAdsManager$Listener
    }
    public final A03():com.facebook.ads.redexgen.X.cl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
    }
    public final A04():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A09:java.util.List
        // invoke: java.util.List.clear():void
    }
    public final A05(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A00:int
    }
    public final A06(com.facebook.ads.NativeAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A09:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final A07(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A04:boolean
    }
    public final disableAutoRefresh():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A05:boolean
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
        // invoke: com.facebook.ads.redexgen.X.cl.A06():void
    }
    public final getUniqueNativeAdCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A09:java.util.List
        // invoke: java.util.List.size():int
    }
    public final isLoaded():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A04:boolean
    }
    public final loadAds():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$MediaCacheFlag->ALL:com.facebook.ads.NativeAdBase$MediaCacheFlag
        // invoke: com.facebook.ads.redexgen.X.5Q.loadAds(com.facebook.ads.NativeAdBase$MediaCacheFlag):void
    }
    public final loadAds(com.facebook.ads.NativeAdBase$MediaCacheFlag):void {
        // registers=8, insnsUnits=52, instructions=24, tries=0
        // type-ref: com.facebook.ads.redexgen.X.cl
        // type-ref: com.facebook.ads.redexgen.X.bM
        // field-ref: com.facebook.ads.redexgen.X.KL->A05:com.facebook.ads.redexgen.X.KL
        // field-ref: com.facebook.ads.redexgen.X.5Q->A06:int
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
        // field-ref: com.facebook.ads.redexgen.X.5Q->A07:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5Q->A08:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
        // field-ref: com.facebook.ads.redexgen.X.5Q->A05:boolean
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
        // field-ref: com.facebook.ads.redexgen.X.5Q->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
        // field-ref: com.facebook.ads.redexgen.X.5Q->A07:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5Q->A02:com.facebook.ads.redexgen.X.cl
        // invoke: com.facebook.ads.redexgen.X.cl.<init>(com.facebook.ads.redexgen.X.Xo, java.lang.String, com.facebook.ads.redexgen.X.KL, com.facebook.ads.AdSize, int):void
        // invoke: com.facebook.ads.redexgen.X.cl.A06():void
        // invoke: com.facebook.ads.redexgen.X.cl.A09(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.bM.<init>(com.facebook.ads.redexgen.X.5Q, com.facebook.ads.redexgen.X.Xo, com.facebook.ads.NativeAdBase$MediaCacheFlag):void
        // invoke: com.facebook.ads.redexgen.X.cl.A08(com.facebook.ads.redexgen.X.1t):void
        // invoke: com.facebook.ads.redexgen.X.cl.A07():void
    }
    public final nextNativeAd():com.facebook.ads.NativeAd {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.5Q.nextNativeAd(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAd
    }
    public final nextNativeAd(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAd {
        // registers=6, insnsUnits=58, instructions=30, tries=0
        // type-ref: com.facebook.ads.NativeAd
        // type-ref: com.facebook.ads.redexgen.X.U1
        // type-ref: com.facebook.ads.NativeAd
        // field-ref: com.facebook.ads.redexgen.X.5Q->A09:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.5Q->A00:int
        // field-ref: com.facebook.ads.redexgen.X.5Q->A00:int
        // field-ref: com.facebook.ads.redexgen.X.5Q->A09:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.5Q->A09:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.5Q->A07:com.facebook.ads.redexgen.X.Xo
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.facebook.ads.NativeAd.getInternalNativeAd():com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.redexgen.X.U1.A1T(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdListener):void
        // invoke: java.util.List.size():int
        // invoke: com.facebook.ads.NativeAd.<init>(android.content.Context, com.facebook.ads.NativeAdBase):void
    }
    public final setExtraHints(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A03:java.lang.String
    }
    public final setListener(com.facebook.ads.NativeAdsManager$Listener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Q->A01:com.facebook.ads.NativeAdsManager$Listener
    }
}
