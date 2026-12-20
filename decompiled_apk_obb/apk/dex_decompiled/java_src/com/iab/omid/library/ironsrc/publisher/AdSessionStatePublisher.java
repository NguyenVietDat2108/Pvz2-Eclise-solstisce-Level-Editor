package com.iab.omid.library.ironsrc.publisher;
// from classes2.dex
public abstract class AdSessionStatePublisher {
    private com.iab.omid.library.ironsrc.e.b a;
    private com.iab.omid.library.ironsrc.adsession.AdEvents b;
    private com.iab.omid.library.ironsrc.adsession.media.MediaEvents c;
    private com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a d;
    private long e;

    public <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.iab.omid.library.ironsrc.e.b
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->a:com.iab.omid.library.ironsrc.e.b
        // invoke: java.lang.Object.<init>():void
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.i():void
        // invoke: com.iab.omid.library.ironsrc.e.b.<init>(android.webkit.WebView):void
    }
    public a():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public a(float):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, float):void
    }
    a(android.webkit.WebView):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.iab.omid.library.ironsrc.e.b
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->a:com.iab.omid.library.ironsrc.e.b
        // invoke: com.iab.omid.library.ironsrc.e.b.<init>(android.webkit.WebView):void
    }
    public a(com.iab.omid.library.ironsrc.adsession.AdEvents):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->b:com.iab.omid.library.ironsrc.adsession.AdEvents
    }
    public a(com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration.toJsonObject():org.json.JSONObject
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, org.json.JSONObject):void
    }
    public a(com.iab.omid.library.ironsrc.adsession.ErrorType, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, com.iab.omid.library.ironsrc.adsession.ErrorType, java.lang.String):void
    }
    public a(com.iab.omid.library.ironsrc.adsession.a, com.iab.omid.library.ironsrc.adsession.AdSessionContext):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(com.iab.omid.library.ironsrc.adsession.a, com.iab.omid.library.ironsrc.adsession.AdSessionContext, org.json.JSONObject):void
    }
    protected a(com.iab.omid.library.ironsrc.adsession.a, com.iab.omid.library.ironsrc.adsession.AdSessionContext, org.json.JSONObject):void {
        // registers=10, insnsUnits=206, instructions=94, tries=0
        // const-string: "environment"
        // const-string: "app"
        // const-string: "adSessionType"
        // const-string: "deviceInfo"
        // const-string: "clid"
        // const-string: "vlid"
        // const-string: "supports"
        // const-string: "partnerName"
        // const-string: "partnerVersion"
        // const-string: "omidNativeInfo"
        // const-string: "libraryVersion"
        // const-string: "1.3.12-Ironsrc"
        // const-string: "appId"
        // const-string: "contentUrl"
        // const-string: "customReferenceData"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionId():java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getAdSessionContextType():com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.d.a.d():org.json.JSONObject
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getPartner():com.iab.omid.library.ironsrc.adsession.Partner
        // invoke: com.iab.omid.library.ironsrc.adsession.Partner.getName():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getPartner():com.iab.omid.library.ironsrc.adsession.Partner
        // invoke: com.iab.omid.library.ironsrc.adsession.Partner.getVersion():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.b.d.a():com.iab.omid.library.ironsrc.b.d
        // invoke: com.iab.omid.library.ironsrc.b.d.b():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getContentUrl():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getContentUrl():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getCustomReferenceData():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getCustomReferenceData():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getVerificationScriptResources():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource.getVendorKey():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource.getVerificationParameters():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, java.lang.String, org.json.JSONObject, org.json.JSONObject, org.json.JSONObject):void
    }
    public a(com.iab.omid.library.ironsrc.adsession.media.MediaEvents):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->c:com.iab.omid.library.ironsrc.adsession.media.MediaEvents
    }
    public a(java.lang.String):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, java.lang.String, org.json.JSONObject):void
    }
    public a(java.lang.String, long):void {
        // registers=7, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->e:long
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a->b:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->d:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.b(android.webkit.WebView, java.lang.String):void
    }
    public a(java.lang.String, org.json.JSONObject):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, java.lang.String, org.json.JSONObject):void
    }
    public a(org.json.JSONObject):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.b(android.webkit.WebView, org.json.JSONObject):void
    }
    public a(boolean):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "foregrounded"
        // const-string: "backgrounded"
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.e():boolean
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.c(android.webkit.WebView, java.lang.String):void
    }
    public b():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->a:com.iab.omid.library.ironsrc.e.b
        // invoke: com.iab.omid.library.ironsrc.e.b.clear():void
    }
    public b(java.lang.String, long):void {
        // registers=7, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->e:long
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->d:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a->c:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a->c:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->d:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.b(android.webkit.WebView, java.lang.String):void
    }
    public c():com.iab.omid.library.ironsrc.adsession.AdEvents {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->b:com.iab.omid.library.ironsrc.adsession.AdEvents
    }
    public d():com.iab.omid.library.ironsrc.adsession.media.MediaEvents {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->c:com.iab.omid.library.ironsrc.adsession.media.MediaEvents
    }
    public e():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->a:com.iab.omid.library.ironsrc.e.b
        // invoke: com.iab.omid.library.ironsrc.e.b.get():java.lang.Object
    }
    public f():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView):void
    }
    public g():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.b(android.webkit.WebView):void
    }
    public getWebView():android.webkit.WebView {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.webkit.WebView
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->a:com.iab.omid.library.ironsrc.e.b
        // invoke: com.iab.omid.library.ironsrc.e.b.get():java.lang.Object
    }
    public h():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.b.e.c(android.webkit.WebView):void
    }
    public i():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->e:long
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a->a:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // field-ref: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher->d:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher$a
        // invoke: com.iab.omid.library.ironsrc.d.d.a():long
    }
}
