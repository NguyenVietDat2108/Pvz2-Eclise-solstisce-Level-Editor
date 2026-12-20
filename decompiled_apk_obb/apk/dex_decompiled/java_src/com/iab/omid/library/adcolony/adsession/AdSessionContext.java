package com.iab.omid.library.adcolony.adsession;
// SourceFile: SourceFile from classes2.dex
public final class AdSessionContext {
    private final com.iab.omid.library.adcolony.adsession.Partner a;
    private final android.webkit.WebView b;
    private final java.util.List c;
    private final java.util.Map d;
    private final java.lang.String e;
    private final java.lang.String f;
    private final java.lang.String g;
    private final com.iab.omid.library.adcolony.adsession.AdSessionContextType h;

    private <init>(com.iab.omid.library.adcolony.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.adcolony.adsession.AdSessionContextType):void {
        // registers=10, insnsUnits=65, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: com.iab.omid.library.adcolony.adsession.VerificationScriptResource
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->c:java.util.List
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->d:java.util.Map
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->a:com.iab.omid.library.adcolony.adsession.Partner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->b:android.webkit.WebView
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->e:java.lang.String
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->h:com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->d:java.util.Map
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->g:java.lang.String
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->f:java.lang.String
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
    public static createHtmlAdSessionContext(com.iab.omid.library.adcolony.adsession.Partner, android.webkit.WebView, java.lang.String, java.lang.String):com.iab.omid.library.adcolony.adsession.AdSessionContext {
        // registers=14, insnsUnits=34, instructions=19, tries=0
        // const-string: "Partner is null"
        // const-string: "WebView is null"
        // const-string: "CustomReferenceData is greater than 256 characters"
        // type-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContextType->HTML:com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.String, int, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.<init>(com.iab.omid.library.adcolony.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.adcolony.adsession.AdSessionContextType):void
    }
    public static createJavascriptAdSessionContext(com.iab.omid.library.adcolony.adsession.Partner, android.webkit.WebView, java.lang.String, java.lang.String):com.iab.omid.library.adcolony.adsession.AdSessionContext {
        // registers=14, insnsUnits=34, instructions=19, tries=0
        // const-string: "Partner is null"
        // const-string: "WebView is null"
        // const-string: "CustomReferenceData is greater than 256 characters"
        // type-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContextType->JAVASCRIPT:com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.String, int, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.<init>(com.iab.omid.library.adcolony.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.adcolony.adsession.AdSessionContextType):void
    }
    public static createNativeAdSessionContext(com.iab.omid.library.adcolony.adsession.Partner, java.lang.String, java.util.List, java.lang.String, java.lang.String):com.iab.omid.library.adcolony.adsession.AdSessionContext {
        // registers=15, insnsUnits=39, instructions=21, tries=0
        // const-string: "Partner is null"
        // const-string: "OM SDK JS script content is null"
        // const-string: "VerificationScriptResources is null"
        // const-string: "CustomReferenceData is greater than 256 characters"
        // type-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContextType->NATIVE:com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.String, int, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.<init>(com.iab.omid.library.adcolony.adsession.Partner, android.webkit.WebView, java.lang.String, java.util.List, java.lang.String, java.lang.String, com.iab.omid.library.adcolony.adsession.AdSessionContextType):void
    }
    public getAdSessionContextType():com.iab.omid.library.adcolony.adsession.AdSessionContextType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->h:com.iab.omid.library.adcolony.adsession.AdSessionContextType
    }
    public getContentUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->g:java.lang.String
    }
    public getCustomReferenceData():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->f:java.lang.String
    }
    public getInjectedResourcesMap():java.util.Map {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->d:java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public getOmidJsScriptContent():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->e:java.lang.String
    }
    public getPartner():com.iab.omid.library.adcolony.adsession.Partner {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->a:com.iab.omid.library.adcolony.adsession.Partner
    }
    public getVerificationScriptResources():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->c:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public getWebView():android.webkit.WebView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContext->b:android.webkit.WebView
    }
}
