package com.applovin.impl.sdk;
// from classes.dex
public class AppLovinAdServiceImpl implements com.applovin.sdk.AppLovinAdService {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final android.os.Handler c;
    private final java.util.Map d;
    private final java.lang.Object e;
    private final java.util.Map f;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=106, instructions=47, tries=0
        // type-ref: android.os.Handler
        // type-ref: java.lang.Object
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->c:android.os.Handler
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->d:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.a.d.g():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$b.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.d.h():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$b.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.d.i():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$b.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.d.j():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$b.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.d.k():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$b.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private a(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdServiceImpl$b {
        // registers=5, insnsUnits=29, instructions=17, tries=1
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->d:java.util.Map
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->d:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$b.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static a(com.applovin.impl.sdk.AppLovinAdServiceImpl):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
    }
    private a(java.lang.String, long, int, java.lang.String, boolean):java.lang.String {
        // registers=10, insnsUnits=94, instructions=48, tries=1
        // const-string: "et_s"
        // const-string: "pv"
        // const-string: "vid_ts"
        // const-string: "uvs"
        // const-string: "Unknown error parsing the video end url: "
        // const-string: "AppLovinAdService"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private a(java.lang.String, long, long, boolean, int):java.lang.String {
        // registers=9, insnsUnits=71, instructions=36, tries=0
        // const-string: "et_ms"
        // const-string: "vs_ms"
        // const-string: "musw_ch"
        // const-string: "musw_st"
        // field-ref: com.applovin.impl.sdk.f->a:int
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: com.applovin.impl.sdk.f.a(int):boolean
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    private a(int, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$2
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->c:android.os.Handler
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$2.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.sdk.AppLovinAdLoadListener, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(android.net.Uri, com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, com.applovin.impl.adview.b):void {
        // registers=7, insnsUnits=35, instructions=17, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to launch click - adView has been prematurely destroyed"
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.adview.AppLovinAdView.getContext():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.Utils.openUri(android.content.Context, android.net.Uri, com.applovin.impl.sdk.k):boolean
        // invoke: com.applovin.impl.adview.b.g():com.applovin.adview.AppLovinAdViewEventListener
        // invoke: com.applovin.impl.sdk.utils.i.c(com.applovin.adview.AppLovinAdViewEventListener, com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void
        // invoke: com.applovin.impl.adview.b.o():void
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    static a(com.applovin.impl.sdk.AppLovinAdServiceImpl, int, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(int, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    static a(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.sdk.AppLovinAd, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.sdk.AppLovinAd, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    private a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.impl.sdk.AppLovinAdServiceImpl$a):void {
        // registers=7, insnsUnits=70, instructions=32, tries=0
        // const-string: "Using pre-loaded ad: "
        // const-string: " for "
        // const-string: "AppLovinAdService"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.e.j
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.X():com.applovin.impl.sdk.c
        // invoke: com.applovin.impl.sdk.c.b(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdBase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.Z():com.applovin.impl.sdk.a.e
        // invoke: com.applovin.impl.sdk.a.e.a(com.applovin.impl.sdk.AppLovinAdBase, boolean, boolean):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$a.adReceived(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.e.j.<init>(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.e.a):void
    }
    private a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=8, insnsUnits=96, instructions=48, tries=1
        // const-string: "AppLovinAdService"
        // const-string: "Loading next ad of zone {"
        // const-string: "}..."
        // const-string: "AppLovinAdService"
        // const-string: "Already waiting on an ad load..."
        // const-string: "No callback specified"
        // const-string: "No zone specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->a:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->c:java.util.Collection
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->b:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->b:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$a.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.impl.sdk.AppLovinAdServiceImpl$b, com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.impl.sdk.AppLovinAdServiceImpl$a):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a(com.applovin.impl.sdk.d.a):void {
        // registers=6, insnsUnits=95, instructions=49, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Requested a postback dispatch for a null URL; nothing to do..."
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.replaceCommonMacros(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.d.a.b():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.d.a.b():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.replaceCommonMacros(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.k.S():com.applovin.impl.sdk.network.f
        // invoke: com.applovin.impl.sdk.network.g.o():com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.d(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.d.a.c():java.util.Map
        // invoke: com.applovin.impl.sdk.network.g$a.b(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.d.a.d():boolean
        // invoke: com.applovin.impl.sdk.network.g$a.c(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a():com.applovin.impl.sdk.network.g
        // invoke: com.applovin.impl.sdk.network.f.a(com.applovin.impl.sdk.network.g):void
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    private a(com.applovin.impl.sdk.e.a):void {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Attempted to load ad before SDK initialization. Please wait until after the SDK has initialized, e.g. AppLovinSdk.initializeSdk(Context, SdkInitializationListener)."
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->a:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.d():boolean
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a():void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    private a(com.applovin.sdk.AppLovinAd, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$1
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->c:android.os.Handler
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$1.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.sdk.AppLovinAd):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(java.util.List):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.applovin.impl.sdk.d.a
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.d.a):void
    }
    public addCustomQueryParams(java.util.Map):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->f:java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public dequeueAd(com.applovin.impl.sdk.a.d):com.applovin.sdk.AppLovinAd {
        // registers=6, insnsUnits=48, instructions=21, tries=0
        // const-string: "Dequeued ad: "
        // const-string: " for zone: "
        // const-string: "..."
        // const-string: "AppLovinAdService"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.X():com.applovin.impl.sdk.c
        // invoke: com.applovin.impl.sdk.c.c(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdBase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public getBidToken():java.lang.String {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.a():java.lang.String
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    public getCustomQueryParamsForNextAdRequest():java.util.Map {
        // registers=4, insnsUnits=20, instructions=12, tries=1
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->f:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.clear():void
    }
    public hasPreloadedAd(com.applovin.sdk.AppLovinAdSize):boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.k.X():com.applovin.impl.sdk.c
        // invoke: com.applovin.impl.sdk.c.a(com.applovin.impl.sdk.a.d):boolean
    }
    public hasPreloadedAdForZoneId(java.lang.String):boolean {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to check if ad is preloaded - invalid zone id"
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.k.X():com.applovin.impl.sdk.c
        // invoke: com.applovin.impl.sdk.c.a(com.applovin.impl.sdk.a.d):boolean
    }
    public loadNextAd(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public loadNextAd(java.lang.String, com.applovin.sdk.AppLovinAdSize, com.applovin.impl.sdk.network.i, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=8, insnsUnits=42, instructions=18, tries=0
        // const-string: "Loading next ad of zone {"
        // const-string: "} with size "
        // const-string: "AppLovinAdService"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public loadNextAdForAdToken(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=13, insnsUnits=251, instructions=113, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Invalid ad token specified"
        // const-string: "Loading next ad for token: "
        // const-string: "ads"
        // const-string: "Rendering ad for token: "
        // const-string: "No ad returned from the server for token: "
        // const-string: "Unable to retrieve ad response JSON from token: "
        // const-string: "Invalid ad token specified: "
        // type-ref: com.applovin.impl.sdk.a.c
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.e.k
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.a.f$a
        // type-ref: com.applovin.impl.sdk.e.p
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.c$a->b:com.applovin.impl.sdk.a.c$a
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.c$a->c:com.applovin.impl.sdk.a.c$a
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.b->f:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(int, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: com.applovin.impl.sdk.a.c.<init>(java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.c.b():com.applovin.impl.sdk.a.c$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.k.<init>(com.applovin.impl.sdk.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.e.a):void
        // invoke: com.applovin.impl.sdk.a.c.b():com.applovin.impl.sdk.a.c$a
        // invoke: com.applovin.impl.sdk.a.c.d():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.g.h(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.d(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.c(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.e(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.getZone(org.json.JSONObject, com.applovin.impl.sdk.k):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.f$a.<init>(com.applovin.impl.sdk.a.d, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.f$a.a(boolean):void
        // invoke: com.applovin.impl.sdk.e.p.<init>(org.json.JSONObject, com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.a.b, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
    }
    public loadNextAdForZoneId(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=6, insnsUnits=52, instructions=24, tries=0
        // const-string: "Loading next ad of zone {"
        // const-string: "}"
        // const-string: "AppLovinAdService"
        // const-string: "No zone id specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public loadNextAdForZoneIds(java.util.List, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=7, insnsUnits=58, instructions=27, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Loading next ad for zones: "
        // const-string: "No zones were provided"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.e.i
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.removeTrimmedEmptyStrings(java.util.List):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.i.<init>(java.util.List, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.e.a):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(int, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public loadNextIncentivizedAd(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=6, insnsUnits=38, instructions=17, tries=0
        // const-string: "Loading next incentivized ad of zone {"
        // const-string: "}"
        // const-string: "AppLovinAdService"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.d.b(java.lang.String):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.network.i, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public preloadAd(com.applovin.sdk.AppLovinAdSize):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public preloadAdForZoneId(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "AppLovinAdService{adLoadStates="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->d:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public trackAndLaunchClick(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, com.applovin.impl.adview.b, android.net.Uri, android.graphics.PointF, boolean):void {
        // registers=10, insnsUnits=30, instructions=14, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to track ad view click. No ad specified"
        // const-string: "Tracking click on an ad..."
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.a(android.graphics.PointF, boolean):java.util.List
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(java.util.List):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(android.net.Uri, com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, com.applovin.impl.adview.b):void
    }
    public trackAndLaunchVideoClick(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, android.net.Uri, android.graphics.PointF):void {
        // registers=8, insnsUnits=36, instructions=17, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to track video click. No ad specified"
        // const-string: "Tracking VIDEO click on an ad..."
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.a(android.graphics.PointF):java.util.List
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(java.util.List):void
        // invoke: com.applovin.adview.AppLovinAdView.getContext():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.Utils.openUri(android.content.Context, android.net.Uri, com.applovin.impl.sdk.k):boolean
    }
    public trackAppKilled(com.applovin.impl.sdk.a.g):void {
        // registers=7, insnsUnits=96, instructions=45, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to track app killed. No ad specified"
        // const-string: "Tracking app killed during ad..."
        // const-string: "Unable to track app killed during AD #"
        // const-string: ". Missing app killed tracking URL."
        // type-ref: com.applovin.impl.sdk.d.a
        // type-ref: com.applovin.impl.sdk.d.a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.as():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: com.applovin.impl.sdk.d.a.b():java.lang.String
        // invoke: com.applovin.impl.sdk.d.a.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.d.a):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    public trackFullScreenAdClosed(com.applovin.impl.sdk.a.g, long, long, boolean, int):void {
        // registers=21, insnsUnits=152, instructions=73, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to track ad closed. No ad specified."
        // const-string: "Tracking ad closed..."
        // const-string: "Failed to parse url: "
        // const-string: "Unable to track ad closed for AD #"
        // const-string: ". Missing ad close tracking URL."
        // type-ref: com.applovin.impl.sdk.d.a
        // type-ref: com.applovin.impl.sdk.d.a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.ar():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(java.lang.String, long, long, boolean, int):java.lang.String
        // invoke: com.applovin.impl.sdk.d.a.b():java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(java.lang.String, long, long, boolean, int):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.d.a.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.d.a):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    public trackImpression(com.applovin.impl.sdk.a.g):void {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to track impression click. No ad specified"
        // const-string: "Tracking impression on ad..."
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.at():java.util.List
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(java.util.List):void
        // invoke: com.applovin.impl.sdk.k.Z():com.applovin.impl.sdk.a.e
        // invoke: com.applovin.impl.sdk.a.e.a(com.applovin.impl.sdk.a.g):void
    }
    public trackVideoEnd(com.applovin.impl.sdk.a.g, long, int, boolean):void {
        // registers=19, insnsUnits=166, instructions=81, tries=0
        // const-string: "AppLovinAdService"
        // const-string: "Unable to track video end. No ad specified"
        // const-string: "Tracking video end on ad..."
        // const-string: "Failed to parse url: "
        // const-string: "Requested a postback dispatch for an empty video end URL; nothing to do..."
        // const-string: "Unable to submit persistent postback for AD #"
        // const-string: ". Missing video end tracking URL."
        // type-ref: com.applovin.impl.sdk.d.a
        // type-ref: com.applovin.impl.sdk.d.a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aq():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(java.lang.String, long, int, java.lang.String, boolean):java.lang.String
        // invoke: com.applovin.impl.sdk.d.a.b():java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(java.lang.String, long, int, java.lang.String, boolean):java.lang.String
        // invoke: com.applovin.impl.sdk.d.a.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.d.a):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.d.a.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
}
