package com.iab.omid.library.ironsrc.adsession;
// from classes2.dex
public class a extends com.iab.omid.library.ironsrc.adsession.AdSession {
    private static final java.util.regex.Pattern a;
    private final com.iab.omid.library.ironsrc.adsession.AdSessionContext b;
    private final com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration c;
    private final java.util.List d;
    private com.iab.omid.library.ironsrc.e.a e;
    private com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher f;
    private boolean g;
    private boolean h;
    private java.lang.String i;
    private boolean j;
    private boolean k;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "^[a-zA-Z0-9 ]+$"
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->a:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    <init>(com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration, com.iab.omid.library.ironsrc.adsession.AdSessionContext):void {
        // registers=5, insnsUnits=93, instructions=45, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.iab.omid.library.ironsrc.publisher.b
        // type-ref: com.iab.omid.library.ironsrc.publisher.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->d:java.util.List
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->c:com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->b:com.iab.omid.library.ironsrc.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->i:java.lang.String
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContextType->HTML:com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionContextType->JAVASCRIPT:com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->f:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->f:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->f:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSession.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.adsession.a.c(android.view.View):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getAdSessionContextType():com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getAdSessionContextType():com.iab.omid.library.ironsrc.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getInjectedResourcesMap():java.util.Map
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getOmidJsScriptContent():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.publisher.b.<init>(java.util.Map, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.publisher.a.<init>(android.webkit.WebView):void
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a():void
        // invoke: com.iab.omid.library.ironsrc.b.a.a():com.iab.omid.library.ironsrc.b.a
        // invoke: com.iab.omid.library.ironsrc.b.a.a(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration):void
    }
    private a(android.view.View):com.iab.omid.library.ironsrc.b.c {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.iab.omid.library.ironsrc.b.c
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->d:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.ironsrc.b.c.a():com.iab.omid.library.ironsrc.e.a
        // invoke: com.iab.omid.library.ironsrc.e.a.get():java.lang.Object
    }
    private a(java.lang.String):void {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // const-string: "FriendlyObstruction has improperly formatted detailed reason"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->a:java.util.regex.Pattern
        // invoke: java.lang.String.length():int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private b(android.view.View):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "FriendlyObstruction is null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private c(android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.iab.omid.library.ironsrc.e.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->e:com.iab.omid.library.ironsrc.e.a
        // invoke: com.iab.omid.library.ironsrc.e.a.<init>(android.view.View):void
    }
    private d(android.view.View):void {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // type-ref: com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->e:com.iab.omid.library.ironsrc.e.a
        // invoke: com.iab.omid.library.ironsrc.b.a.a():com.iab.omid.library.ironsrc.b.a
        // invoke: com.iab.omid.library.ironsrc.b.a.b():java.util.Collection
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.ironsrc.adsession.a.d():android.view.View
        // invoke: com.iab.omid.library.ironsrc.e.a.clear():void
    }
    private j():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Impression event can only be sent once"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->j:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private k():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Loaded event can only be sent once"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->k:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public a():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->d:java.util.List
    }
    a(org.json.JSONObject):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->k:boolean
        // invoke: com.iab.omid.library.ironsrc.adsession.a.k():void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(org.json.JSONObject):void
    }
    public addFriendlyObstruction(android.view.View, com.iab.omid.library.ironsrc.adsession.FriendlyObstructionPurpose, java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // type-ref: com.iab.omid.library.ironsrc.b.c
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->d:java.util.List
        // invoke: com.iab.omid.library.ironsrc.adsession.a.b(android.view.View):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.a(java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.a(android.view.View):com.iab.omid.library.ironsrc.b.c
        // invoke: com.iab.omid.library.ironsrc.b.c.<init>(android.view.View, com.iab.omid.library.ironsrc.adsession.FriendlyObstructionPurpose, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    b():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->j:boolean
        // invoke: com.iab.omid.library.ironsrc.adsession.a.j():void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.g():void
    }
    c():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->k:boolean
        // invoke: com.iab.omid.library.ironsrc.adsession.a.k():void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.h():void
    }
    public d():android.view.View {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.view.View
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->e:com.iab.omid.library.ironsrc.e.a
        // invoke: com.iab.omid.library.ironsrc.e.a.get():java.lang.Object
    }
    public e():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
    }
    public error(com.iab.omid.library.ironsrc.adsession.ErrorType, java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "Error type is null"
        // const-string: "Message is null"
        // const-string: "AdSession is finished"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.String, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(com.iab.omid.library.ironsrc.adsession.ErrorType, java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public f():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->g:boolean
    }
    public finish():void {
        // registers=2, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->e:com.iab.omid.library.ironsrc.e.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->f:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.e.a.clear():void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.removeAllFriendlyObstructions():void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.f():void
        // invoke: com.iab.omid.library.ironsrc.b.a.a():com.iab.omid.library.ironsrc.b.a
        // invoke: com.iab.omid.library.ironsrc.b.a.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.b():void
    }
    public g():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
    }
    public getAdSessionId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->i:java.lang.String
    }
    public getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->f:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
    }
    public h():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->c:com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration.isNativeImpressionOwner():boolean
    }
    public i():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->c:com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration.isNativeMediaEventsOwner():boolean
    }
    public registerAdView(android.view.View):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: "AdView is null"
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.d():android.view.View
        // invoke: com.iab.omid.library.ironsrc.adsession.a.c(android.view.View):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.i():void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.d(android.view.View):void
    }
    public removeAllFriendlyObstructions():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->d:java.util.List
        // invoke: java.util.List.clear():void
    }
    public removeFriendlyObstruction(android.view.View):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->h:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->d:java.util.List
        // invoke: com.iab.omid.library.ironsrc.adsession.a.b(android.view.View):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.a(android.view.View):com.iab.omid.library.ironsrc.b.c
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public start():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->f:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->f:com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.ironsrc.adsession.a->b:com.iab.omid.library.ironsrc.adsession.AdSessionContext
        // invoke: com.iab.omid.library.ironsrc.b.a.a():com.iab.omid.library.ironsrc.b.a
        // invoke: com.iab.omid.library.ironsrc.b.a.b(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.b.f.a():com.iab.omid.library.ironsrc.b.f
        // invoke: com.iab.omid.library.ironsrc.b.f.d():float
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(float):void
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(com.iab.omid.library.ironsrc.adsession.a, com.iab.omid.library.ironsrc.adsession.AdSessionContext):void
    }
}
