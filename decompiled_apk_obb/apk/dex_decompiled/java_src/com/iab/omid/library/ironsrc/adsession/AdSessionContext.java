package com.iab.omid.library.ironsrc.adsession;
// from classes2.dex
public final class AdSessionContext {
    private final com.iab.omid.library.ironsrc.adsession.AdSessionContextType adSessionContextType;
    private final java.lang.String contentUrl;
    private final java.lang.String customReferenceData;
    private final java.util.Map injectedResourcesMap;
    private final java.lang.String omidJsScriptContent;
    private final com.iab.omid.library.ironsrc.adsession.Partner partner;
    private final java.util.List verificationScriptResources;
    private final android.webkit.WebView webView;

    private <init>(com.iab.omid.library.ironsrc.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.ironsrc.adsession.AdSessionContextType):void {
        // registers=10, insnsUnits=65, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->verificationScriptResources:java.util.List
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->injectedResourcesMap:java.util.Map
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->partner:com.iab.omid.library.ironsrc.adsession.Partner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->webView:android.webkit.WebView
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->omidJsScriptContent:java.lang.String
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->adSessionContextType:com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->injectedResourcesMap:java.util.Map
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->contentUrl:java.lang.String
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->customReferenceData:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static createHtmlAdSessionContext(com.iab.omid.library.ironsrc.adsession.Partner, android.webkit.WebView, java.lang.String, java.lang.String):com.iab.omid.library.ironsrc.adsession.AdSessionContext {
        // registers=14, insnsUnits=34, instructions=19, tries=0
        // const-string: "Partner is null"
        // const-string: "WebView is null"
        // const-string: "CustomReferenceData is greater than 256 characters"
        // type-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContextType->HTML:com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.String, int, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.<init>(com.iab.omid.library.ironsrc.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.ironsrc.adsession.AdSessionContextType):void
    }
    public static createJavascriptAdSessionContext(com.iab.omid.library.ironsrc.adsession.Partner, android.webkit.WebView, java.lang.String, java.lang.String):com.iab.omid.library.ironsrc.adsession.AdSessionContext {
        // registers=14, insnsUnits=34, instructions=19, tries=0
        // const-string: "Partner is null"
        // const-string: "WebView is null"
        // const-string: "CustomReferenceData is greater than 256 characters"
        // type-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContextType->JAVASCRIPT:com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.String, int, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.<init>(com.iab.omid.library.ironsrc.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.ironsrc.adsession.AdSessionContextType):void
    }
    public static createNativeAdSessionContext(com.iab.omid.library.ironsrc.adsession.Partner, java.lang.String, java.util.List, java.lang.String, java.lang.String):com.iab.omid.library.ironsrc.adsession.AdSessionContext {
        // registers=15, insnsUnits=39, instructions=21, tries=0
        // const-string: "Partner is null"
        // const-string: "OM SDK JS script content is null"
        // const-string: "VerificationScriptResources is null"
        // const-string: "CustomReferenceData is greater than 256 characters"
        // type-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContextType->NATIVE:com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.String, int, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.<init>(com.iab.omid.library.ironsrc.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.ironsrc.adsession.AdSessionContextType):void
    }
    public final getAdSessionContextType():com.iab.omid.library.ironsrc.adsession.AdSessionContextType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->adSessionContextType:com.iab.omid.library.ironsrc.adsession.AdSessionContextType
    }
    public final getContentUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->contentUrl:java.lang.String
    }
    public final getCustomReferenceData():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->customReferenceData:java.lang.String
    }
    public final getInjectedResourcesMap():java.util.Map {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->injectedResourcesMap:java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public final getOmidJsScriptContent():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->omidJsScriptContent:java.lang.String
    }
    public final getPartner():com.iab.omid.library.ironsrc.adsession.Partner {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->partner:com.iab.omid.library.ironsrc.adsession.Partner
    }
    public final getVerificationScriptResources():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->verificationScriptResources:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public final getWebView():android.webkit.WebView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContext->webView:android.webkit.WebView
    }
}
