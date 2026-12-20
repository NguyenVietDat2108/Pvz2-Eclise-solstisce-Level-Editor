package com.iab.omid.library.adcolony.adsession;
// SourceFile: SourceFile from classes2.dex
public class a extends com.iab.omid.library.adcolony.adsession.AdSession {
    private static final java.util.regex.Pattern k;
    private final com.iab.omid.library.adcolony.adsession.AdSessionContext a;
    private final com.iab.omid.library.adcolony.adsession.AdSessionConfiguration b;
    private final java.util.List c;
    private com.iab.omid.library.adcolony.e.a d;
    private com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher e;
    private boolean f;
    private boolean g;
    private java.lang.String h;
    private boolean i;
    private boolean j;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "^[a-zA-Z0-9 ]+$"
        // field-ref: com.iab.omid.library.adcolony.adsession.a->k:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    <init>(com.iab.omid.library.adcolony.adsession.AdSessionConfiguration, com.iab.omid.library.adcolony.adsession.AdSessionContext):void {
        // registers=5, insnsUnits=93, instructions=45, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.iab.omid.library.adcolony.publisher.b
        // type-ref: com.iab.omid.library.adcolony.publisher.a
        // field-ref: com.iab.omid.library.adcolony.adsession.a->c:java.util.List
        // field-ref: com.iab.omid.library.adcolony.adsession.a->f:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->b:com.iab.omid.library.adcolony.adsession.AdSessionConfiguration
        // field-ref: com.iab.omid.library.adcolony.adsession.a->a:com.iab.omid.library.adcolony.adsession.AdSessionContext
        // field-ref: com.iab.omid.library.adcolony.adsession.a->h:java.lang.String
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContextType->HTML:com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionContextType->JAVASCRIPT:com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // field-ref: com.iab.omid.library.adcolony.adsession.a->e:com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.adcolony.adsession.a->e:com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.adcolony.adsession.a->e:com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.adsession.AdSession.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.adsession.a.c(android.view.View):void
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.getAdSessionContextType():com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.getAdSessionContextType():com.iab.omid.library.adcolony.adsession.AdSessionContextType
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.getInjectedResourcesMap():java.util.Map
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.getOmidJsScriptContent():java.lang.String
        // invoke: com.iab.omid.library.adcolony.publisher.b.<init>(java.util.Map, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.getWebView():android.webkit.WebView
        // invoke: com.iab.omid.library.adcolony.publisher.a.<init>(android.webkit.WebView):void
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a():void
        // invoke: com.iab.omid.library.adcolony.b.a.a():com.iab.omid.library.adcolony.b.a
        // invoke: com.iab.omid.library.adcolony.b.a.a(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(com.iab.omid.library.adcolony.adsession.AdSessionConfiguration):void
    }
    private a(android.view.View):com.iab.omid.library.adcolony.b.c {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.iab.omid.library.adcolony.b.c
        // field-ref: com.iab.omid.library.adcolony.adsession.a->c:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.adcolony.b.c.a():com.iab.omid.library.adcolony.e.a
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    private a(java.lang.String):void {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // const-string: "FriendlyObstruction has improperly formatted detailed reason"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.iab.omid.library.adcolony.adsession.a->k:java.util.regex.Pattern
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
        // type-ref: com.iab.omid.library.adcolony.e.a
        // field-ref: com.iab.omid.library.adcolony.adsession.a->d:com.iab.omid.library.adcolony.e.a
        // invoke: com.iab.omid.library.adcolony.e.a.<init>(android.view.View):void
    }
    private d(android.view.View):void {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // type-ref: com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.a->d:com.iab.omid.library.adcolony.e.a
        // invoke: com.iab.omid.library.adcolony.b.a.a():com.iab.omid.library.adcolony.b.a
        // invoke: com.iab.omid.library.adcolony.b.a.b():java.util.Collection
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.adcolony.adsession.a.d():android.view.View
        // invoke: java.lang.ref.WeakReference.clear():void
    }
    private j():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Impression event can only be sent once"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.iab.omid.library.adcolony.adsession.a->i:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private k():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Loaded event can only be sent once"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.iab.omid.library.adcolony.adsession.a->j:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public a():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->c:java.util.List
    }
    a(org.json.JSONObject):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->j:boolean
        // invoke: com.iab.omid.library.adcolony.adsession.a.k():void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(org.json.JSONObject):void
    }
    public addFriendlyObstruction(android.view.View, com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose, java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // type-ref: com.iab.omid.library.adcolony.b.c
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->c:java.util.List
        // invoke: com.iab.omid.library.adcolony.adsession.a.b(android.view.View):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.a(java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.a(android.view.View):com.iab.omid.library.adcolony.b.c
        // invoke: com.iab.omid.library.adcolony.b.c.<init>(android.view.View, com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    b():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->i:boolean
        // invoke: com.iab.omid.library.adcolony.adsession.a.j():void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.g():void
    }
    c():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->j:boolean
        // invoke: com.iab.omid.library.adcolony.adsession.a.k():void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.h():void
    }
    public d():android.view.View {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.view.View
        // field-ref: com.iab.omid.library.adcolony.adsession.a->d:com.iab.omid.library.adcolony.e.a
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public e():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->f:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
    }
    public error(com.iab.omid.library.adcolony.adsession.ErrorType, java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "Error type is null"
        // const-string: "Message is null"
        // const-string: "AdSession is finished"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.String, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(com.iab.omid.library.adcolony.adsession.ErrorType, java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public f():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->f:boolean
    }
    public finish():void {
        // registers=2, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->d:com.iab.omid.library.adcolony.e.a
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->e:com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: java.lang.ref.WeakReference.clear():void
        // invoke: com.iab.omid.library.adcolony.adsession.a.removeAllFriendlyObstructions():void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.f():void
        // invoke: com.iab.omid.library.adcolony.b.a.a():com.iab.omid.library.adcolony.b.a
        // invoke: com.iab.omid.library.adcolony.b.a.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.b():void
    }
    public g():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
    }
    public getAdSessionId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->h:java.lang.String
    }
    public getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->e:com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
    }
    public h():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->b:com.iab.omid.library.adcolony.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration.isNativeImpressionOwner():boolean
    }
    public i():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->b:com.iab.omid.library.adcolony.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration.isNativeMediaEventsOwner():boolean
    }
    public registerAdView(android.view.View):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: "AdView is null"
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.d():android.view.View
        // invoke: com.iab.omid.library.adcolony.adsession.a.c(android.view.View):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.i():void
        // invoke: com.iab.omid.library.adcolony.adsession.a.d(android.view.View):void
    }
    public removeAllFriendlyObstructions():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->c:java.util.List
        // invoke: java.util.List.clear():void
    }
    public removeFriendlyObstruction(android.view.View):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->g:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->c:java.util.List
        // invoke: com.iab.omid.library.adcolony.adsession.a.b(android.view.View):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.a(android.view.View):com.iab.omid.library.adcolony.b.c
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public start():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.a->f:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->f:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.a->e:com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.adcolony.adsession.a->e:com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // field-ref: com.iab.omid.library.adcolony.adsession.a->a:com.iab.omid.library.adcolony.adsession.AdSessionContext
        // invoke: com.iab.omid.library.adcolony.b.a.a():com.iab.omid.library.adcolony.b.a
        // invoke: com.iab.omid.library.adcolony.b.a.b(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.b.f.a():com.iab.omid.library.adcolony.b.f
        // invoke: com.iab.omid.library.adcolony.b.f.d():float
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(float):void
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(com.iab.omid.library.adcolony.adsession.a, com.iab.omid.library.adcolony.adsession.AdSessionContext):void
    }
}
