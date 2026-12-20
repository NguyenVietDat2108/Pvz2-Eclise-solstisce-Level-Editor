package com.vungle.warren.omsdk;
// SourceFile: OMTracker.java from classes2.dex
public class OMTracker implements com.vungle.warren.omsdk.WebViewObserver {
    static final long DESTROY_DELAY_MS;
    private com.iab.omid.library.vungle.adsession.AdSession adSession;
    private final boolean enabled;
    private boolean started;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.omsdk.OMTracker->DESTROY_DELAY_MS:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    private <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.omsdk.OMTracker->enabled:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(boolean, com.vungle.warren.omsdk.OMTracker$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.omsdk.OMTracker.<init>(boolean):void
    }
    public onPageFinished(android.webkit.WebView):void {
        // registers=7, insnsUnits=49, instructions=25, tries=0
        // const-string: "Vungle"
        // const-string: "6.10.2"
        // field-ref: com.vungle.warren.omsdk.OMTracker->started:boolean
        // field-ref: com.vungle.warren.omsdk.OMTracker->adSession:com.iab.omid.library.vungle.adsession.AdSession
        // field-ref: com.iab.omid.library.vungle.adsession.CreativeType->DEFINED_BY_JAVASCRIPT:com.iab.omid.library.vungle.adsession.CreativeType
        // field-ref: com.iab.omid.library.vungle.adsession.ImpressionType->DEFINED_BY_JAVASCRIPT:com.iab.omid.library.vungle.adsession.ImpressionType
        // field-ref: com.iab.omid.library.vungle.adsession.Owner->JAVASCRIPT:com.iab.omid.library.vungle.adsession.Owner
        // field-ref: com.iab.omid.library.vungle.adsession.Owner->JAVASCRIPT:com.iab.omid.library.vungle.adsession.Owner
        // field-ref: com.vungle.warren.omsdk.OMTracker->adSession:com.iab.omid.library.vungle.adsession.AdSession
        // field-ref: com.vungle.warren.omsdk.OMTracker->adSession:com.iab.omid.library.vungle.adsession.AdSession
        // invoke: com.iab.omid.library.vungle.adsession.AdSessionConfiguration.createAdSessionConfiguration(com.iab.omid.library.vungle.adsession.CreativeType, com.iab.omid.library.vungle.adsession.ImpressionType, com.iab.omid.library.vungle.adsession.Owner, com.iab.omid.library.vungle.adsession.Owner, boolean):com.iab.omid.library.vungle.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.vungle.adsession.Partner.createPartner(java.lang.String, java.lang.String):com.iab.omid.library.vungle.adsession.Partner
        // invoke: com.iab.omid.library.vungle.adsession.AdSessionContext.createHtmlAdSessionContext(com.iab.omid.library.vungle.adsession.Partner, android.webkit.WebView, java.lang.String, java.lang.String):com.iab.omid.library.vungle.adsession.AdSessionContext
        // invoke: com.iab.omid.library.vungle.adsession.AdSession.createAdSession(com.iab.omid.library.vungle.adsession.AdSessionConfiguration, com.iab.omid.library.vungle.adsession.AdSessionContext):com.iab.omid.library.vungle.adsession.AdSession
        // invoke: com.iab.omid.library.vungle.adsession.AdSession.registerAdView(android.view.View):void
        // invoke: com.iab.omid.library.vungle.adsession.AdSession.start():void
    }
    public start():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.vungle.warren.omsdk.OMTracker->enabled:boolean
        // field-ref: com.vungle.warren.omsdk.OMTracker->started:boolean
        // invoke: com.iab.omid.library.vungle.Omid.isActive():boolean
    }
    public stop():long {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.vungle.warren.omsdk.OMTracker->started:boolean
        // field-ref: com.vungle.warren.omsdk.OMTracker->adSession:com.iab.omid.library.vungle.adsession.AdSession
        // field-ref: com.vungle.warren.omsdk.OMTracker->DESTROY_DELAY_MS:long
        // field-ref: com.vungle.warren.omsdk.OMTracker->started:boolean
        // field-ref: com.vungle.warren.omsdk.OMTracker->adSession:com.iab.omid.library.vungle.adsession.AdSession
        // invoke: com.iab.omid.library.vungle.adsession.AdSession.finish():void
    }
}
