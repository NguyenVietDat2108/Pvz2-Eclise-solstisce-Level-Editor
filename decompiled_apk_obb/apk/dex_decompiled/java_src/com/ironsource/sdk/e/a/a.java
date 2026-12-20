package com.ironsource.sdk.e.a;
// from classes2.dex
public final class a {
    private static final com.iab.omid.library.ironsrc.adsession.Partner a;
    private static com.iab.omid.library.ironsrc.adsession.AdSession b;
    private static boolean c;

    static <clinit>():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // const-string: "Ironsrc"
        // const-string: "7"
        // field-ref: com.ironsource.sdk.e.a.a->a:com.iab.omid.library.ironsrc.adsession.Partner
        // field-ref: com.ironsource.sdk.e.a.a->c:boolean
        // invoke: com.iab.omid.library.ironsrc.adsession.Partner.createPartner(java.lang.String, java.lang.String):com.iab.omid.library.ironsrc.adsession.Partner
    }
    public static a():com.ironsource.sdk.g.f {
        // registers=3, insnsUnits=53, instructions=25, tries=0
        // const-string: "omidVersion"
        // const-string: "omidPartnerName"
        // const-string: "Ironsrc"
        // const-string: "omidPartnerVersion"
        // const-string: "7"
        // type-ref: com.ironsource.sdk.g.f
        // invoke: com.ironsource.sdk.g.f.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.iab.omid.library.ironsrc.Omid.getVersion():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
    }
    public static a(android.content.Context):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.e.a.a->c:boolean
        // field-ref: com.ironsource.sdk.e.a.a->c:boolean
        // invoke: com.iab.omid.library.ironsrc.Omid.activate(android.content.Context):void
    }
    public static a(org.json.JSONObject):void {
        // registers=3, insnsUnits=30, instructions=14, tries=1
        // const-string: "signalLoaded"
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.sdk.e.a.a->b:com.iab.omid.library.ironsrc.adsession.AdSession
        // invoke: com.ironsource.sdk.e.a.a.c():void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdEvents.createAdEvents(com.iab.omid.library.ironsrc.adsession.AdSession):com.iab.omid.library.ironsrc.adsession.AdEvents
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.iab.omid.library.ironsrc.adsession.AdEvents.loaded():void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdEvents.impressionOccurred():void
    }
    public static a(org.json.JSONObject, android.webkit.WebView):void {
        // registers=7, insnsUnits=93, instructions=47, tries=0
        // const-string: "webview not found"
        // const-string: "OMID Session has already started"
        // const-string: "OMID has not been activated"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.ironsource.sdk.e.a.a->c:boolean
        // field-ref: com.ironsource.sdk.e.a.a->b:com.iab.omid.library.ironsrc.adsession.AdSession
        // field-ref: com.ironsource.sdk.e.a.a$a->g:java.lang.String
        // field-ref: com.ironsource.sdk.e.a.a$a->g:java.lang.String
        // field-ref: com.ironsource.sdk.e.a.a$a->f:com.iab.omid.library.ironsrc.adsession.CreativeType
        // field-ref: com.ironsource.sdk.e.a.a$a->e:com.iab.omid.library.ironsrc.adsession.ImpressionType
        // field-ref: com.ironsource.sdk.e.a.a$a->b:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.ironsource.sdk.e.a.a$a->c:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.ironsource.sdk.e.a.a$a->a:boolean
        // field-ref: com.ironsource.sdk.e.a.a->a:com.iab.omid.library.ironsrc.adsession.Partner
        // field-ref: com.ironsource.sdk.e.a.a$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.e.a.a->b:com.iab.omid.library.ironsrc.adsession.AdSession
        // invoke: com.ironsource.sdk.e.a.a$a.a(org.json.JSONObject):com.ironsource.sdk.e.a.a$a
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.c.d.a():com.ironsource.sdk.c.d
        // invoke: com.ironsource.sdk.c.d.a(java.lang.String):android.webkit.WebView
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration.createAdSessionConfiguration(com.iab.omid.library.ironsrc.adsession.CreativeType, com.iab.omid.library.ironsrc.adsession.ImpressionType, com.iab.omid.library.ironsrc.adsession.Owner, com.iab.omid.library.ironsrc.adsession.Owner, boolean):com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.createHtmlAdSessionContext(com.iab.omid.library.ironsrc.adsession.Partner, android.webkit.WebView, java.lang.String, java.lang.String):com.iab.omid.library.ironsrc.adsession.AdSessionContext
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSession.createAdSession(com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration, com.iab.omid.library.ironsrc.adsession.AdSessionContext):com.iab.omid.library.ironsrc.adsession.AdSession
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSession.registerAdView(android.view.View):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSession.start():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static b():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.e.a.a->b:com.iab.omid.library.ironsrc.adsession.AdSession
        // field-ref: com.ironsource.sdk.e.a.a->b:com.iab.omid.library.ironsrc.adsession.AdSession
        // invoke: com.ironsource.sdk.e.a.a.c():void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSession.finish():void
    }
    private static c():void {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // const-string: "OMID Session has not started"
        // const-string: "OMID has not been activated"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.ironsource.sdk.e.a.a->c:boolean
        // field-ref: com.ironsource.sdk.e.a.a->b:com.iab.omid.library.ironsrc.adsession.AdSession
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
