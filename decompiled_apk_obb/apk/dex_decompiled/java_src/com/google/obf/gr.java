package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gr implements com.google.ads.interactivemedia.v3.api.AdsManagerLoadedEvent {
    private final com.google.ads.interactivemedia.v3.api.AdsManager a;
    private final com.google.ads.interactivemedia.v3.api.StreamManager b;
    private final java.lang.Object c;

    <init>(com.google.ads.interactivemedia.v3.api.AdsManager, java.lang.Object):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.gr->a:com.google.ads.interactivemedia.v3.api.AdsManager
        // field-ref: com.google.obf.gr->b:com.google.ads.interactivemedia.v3.api.StreamManager
        // field-ref: com.google.obf.gr->c:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.ads.interactivemedia.v3.api.StreamManager, java.lang.Object):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.gr->a:com.google.ads.interactivemedia.v3.api.AdsManager
        // field-ref: com.google.obf.gr->b:com.google.ads.interactivemedia.v3.api.StreamManager
        // field-ref: com.google.obf.gr->c:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public getAdsManager():com.google.ads.interactivemedia.v3.api.AdsManager {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gr->a:com.google.ads.interactivemedia.v3.api.AdsManager
    }
    public getStreamManager():com.google.ads.interactivemedia.v3.api.StreamManager {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gr->b:com.google.ads.interactivemedia.v3.api.StreamManager
    }
    public getUserRequestContext():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gr->c:java.lang.Object
    }
}
