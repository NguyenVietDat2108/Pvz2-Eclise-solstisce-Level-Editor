package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gp implements com.google.ads.interactivemedia.v3.api.AdsLoader {
    com.google.obf.hj$b a;
    private final com.google.obf.hj b;
    private final android.content.Context c;
    private final com.google.obf.he d;
    private final java.util.List e;
    private final java.util.Map f;
    private final java.util.Map g;
    private com.google.obf.ik h;
    private final java.lang.Object i;
    private com.google.ads.interactivemedia.v3.api.ImaSdkSettings j;
    private com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration k;

    public <init>(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // invoke: com.google.obf.gp.<init>(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):void
        // invoke: com.google.obf.hj.a():void
    }
    public <init>(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.obf.hj
        // field-ref: com.google.obf.gp->j:com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // field-ref: com.google.obf.gp->k:com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration
        // invoke: com.google.obf.hj.<init>(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):void
        // invoke: com.google.obf.gp.<init>(com.google.obf.hj, android.content.Context):void
    }
    public <init>(com.google.obf.hj, android.content.Context):void {
        // registers=5, insnsUnits=58, instructions=26, tries=0
        // type-ref: com.google.obf.gp$1
        // type-ref: com.google.obf.he
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // type-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // field-ref: com.google.obf.gp->a:com.google.obf.hj$b
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.obf.gp->e:java.util.List
        // field-ref: com.google.obf.gp->f:java.util.Map
        // field-ref: com.google.obf.gp->g:java.util.Map
        // field-ref: com.google.obf.gp->i:java.lang.Object
        // field-ref: com.google.obf.gp->j:com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // field-ref: com.google.obf.gp->c:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.gp$1.<init>(com.google.obf.gp):void
        // invoke: com.google.obf.he.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkSettings.<init>():void
    }
    static a(com.google.obf.gp, com.google.obf.ik):com.google.obf.ik {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->h:com.google.obf.ik
    }
    static a(com.google.obf.gp):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->f:java.util.Map
    }
    private a(com.google.ads.interactivemedia.v3.api.AdsRequest):boolean {
        // registers=8, insnsUnits=175, instructions=84, tries=0
        // const-string: "AdsRequest cannot be null."
        // const-string: "Ad display container must be provided in the AdsRequest."
        // const-string: "Ad display container must have a UI container."
        // const-string: "Ad Player was not provided."
        // const-string: "Ad tag url must non-null and non empty."
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // field-ref: com.google.obf.hi$a->a:com.google.obf.hi$a
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdDisplayContainer():com.google.ads.interactivemedia.v3.api.AdDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdDisplayContainer.getAdContainer():android.view.ViewGroup
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
        // invoke: com.google.obf.hj.c():com.google.obf.hl
        // invoke: com.google.obf.hj.c():com.google.obf.hl
        // invoke: com.google.obf.hl.b():com.google.obf.hi$a
        // invoke: com.google.ads.interactivemedia.v3.api.AdDisplayContainer.getPlayer():com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdTagUrl():java.lang.String
        // invoke: com.google.obf.jb.a(java.lang.String):boolean
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdsResponse():java.lang.String
        // invoke: com.google.obf.jb.a(java.lang.String):boolean
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
    }
    private a(com.google.ads.interactivemedia.v3.api.StreamRequest):boolean {
        // registers=8, insnsUnits=83, instructions=40, tries=0
        // const-string: "StreamRequest cannot be null."
        // const-string: "Ad display container must be provided in the StreamRequest."
        // const-string: "Stream requests must specify a player."
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getStreamDisplayContainer():com.google.ads.interactivemedia.v3.api.StreamDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
        // invoke: com.google.ads.interactivemedia.v3.api.StreamDisplayContainer.getVideoStreamPlayer():com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
    }
    static b(com.google.obf.gp):com.google.obf.hj {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
    }
    private b():java.lang.String {
        // registers=3, insnsUnits=51, instructions=25, tries=0
        // type-ref: android.os.StrictMode$ThreadPolicy$Builder
        // field-ref: com.google.obf.gp->k:com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.ignoreStrictModeFalsePositives():boolean
        // invoke: android.os.StrictMode.getThreadPolicy():android.os.StrictMode$ThreadPolicy
        // invoke: android.os.StrictMode$ThreadPolicy$Builder.<init>(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode$ThreadPolicy$Builder.permitDiskReads():android.os.StrictMode$ThreadPolicy$Builder
        // invoke: android.os.StrictMode$ThreadPolicy$Builder.build():android.os.StrictMode$ThreadPolicy
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    static c(com.google.obf.gp):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->c:android.content.Context
    }
    private c():java.lang.String {
        // registers=4, insnsUnits=29, instructions=17, tries=0
        // const-string: "3.7.4"
        // const-string: "android%s:%s:%s"
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: com.google.obf.gp->c:android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    static d(com.google.obf.gp):com.google.obf.he {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->d:com.google.obf.he
    }
    private d():java.lang.String {
        // registers=6, insnsUnits=71, instructions=38, tries=0
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "android:0"
        // const-string: "IMASDK"
        // const-string: "Host application doesn't have ACCESS_NETWORK_STATE permission"
        // const-string: "connectivity"
        // const-string: "android:%d:%d"
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.gp->c:android.content.Context
        // field-ref: com.google.obf.gp->c:android.content.Context
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.net.NetworkInfo.getSubtype():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    private e():com.google.obf.gp$b {
        // registers=6, insnsUnits=54, instructions=30, tries=1
        // const-string: "market://details?id=com.google.ads.interactivemedia.v3"
        // const-string: "android.intent.action.VIEW"
        // type-ref: android.content.Intent
        // field-ref: com.google.obf.gp->c:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.obf.gp$b.create(int, java.lang.String):com.google.obf.gp$b
    }
    static e(com.google.obf.gp):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->g:java.util.Map
    }
    static f(com.google.obf.gp):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->i:java.lang.Object
    }
    private f():boolean {
        // registers=5, insnsUnits=42, instructions=25, tries=0
        // const-string: "uimode"
        // type-ref: android.app.UiModeManager
        // field-ref: com.google.obf.gp->k:com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.obf.gp->c:android.content.Context
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.forceTvMode():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.UiModeManager.getCurrentModeType():int
    }
    static g(com.google.obf.gp):com.google.obf.ik {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->h:com.google.obf.ik
    }
    static h(com.google.obf.gp):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gp.c():java.lang.String
    }
    static i(com.google.obf.gp):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gp.d():java.lang.String
    }
    static j(com.google.obf.gp):com.google.ads.interactivemedia.v3.api.ImaSdkSettings {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->j:com.google.ads.interactivemedia.v3.api.ImaSdkSettings
    }
    static k(com.google.obf.gp):com.google.obf.gp$b {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gp.e():com.google.obf.gp$b
    }
    static l(com.google.obf.gp):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gp.f():boolean
    }
    public a():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // invoke: com.google.obf.hj.a():void
    }
    a(com.google.ads.interactivemedia.v3.api.AdsManagerLoadedEvent):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.AdsLoader$AdsLoadedListener
        // field-ref: com.google.obf.gp->e:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.AdsLoader$AdsLoadedListener.onAdsManagerLoaded(com.google.ads.interactivemedia.v3.api.AdsManagerLoadedEvent):void
    }
    a(com.google.ads.interactivemedia.v3.api.AdsRequest, java.lang.String):void {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // type-ref: com.google.obf.gp$a
        // type-ref: java.lang.String[]
        // field-ref: com.google.obf.gp->f:java.util.Map
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // field-ref: com.google.obf.gp->a:com.google.obf.hj$b
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // invoke: com.google.obf.gp.a(com.google.ads.interactivemedia.v3.api.AdsRequest):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hj.a(com.google.obf.hj$b, java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdDisplayContainer():com.google.ads.interactivemedia.v3.api.AdDisplayContainer
        // invoke: com.google.obf.hj.a(com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, java.lang.String):void
        // invoke: com.google.obf.gp$a.<init>(com.google.obf.gp, com.google.ads.interactivemedia.v3.api.AdsRequest, java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdTagUrl():java.lang.String
        // invoke: com.google.obf.gp$a.execute(java.lang.Object[]):android.os.AsyncTask
    }
    a(com.google.ads.interactivemedia.v3.api.StreamRequest, java.lang.String):void {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // type-ref: com.google.obf.gp$c
        // type-ref: java.lang.Void[]
        // field-ref: com.google.obf.gp->g:java.util.Map
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // field-ref: com.google.obf.gp->a:com.google.obf.hj$b
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // invoke: com.google.obf.gp.a(com.google.ads.interactivemedia.v3.api.StreamRequest):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hj.a(com.google.obf.hj$b, java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getStreamDisplayContainer():com.google.ads.interactivemedia.v3.api.StreamDisplayContainer
        // invoke: com.google.obf.hj.a(com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, java.lang.String):void
        // invoke: com.google.obf.gp$c.<init>(com.google.obf.gp, com.google.ads.interactivemedia.v3.api.StreamRequest, java.lang.String):void
        // invoke: com.google.obf.gp$c.execute(java.lang.Object[]):android.os.AsyncTask
    }
    public addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public addAdsLoadedListener(com.google.ads.interactivemedia.v3.api.AdsLoader$AdsLoadedListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gp->e:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public contentComplete():void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // const-string: "*"
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gp->b:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->adsLoader:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->contentComplete:com.google.obf.hi$c
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public getSettings():com.google.ads.interactivemedia.v3.api.ImaSdkSettings {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gp->j:com.google.ads.interactivemedia.v3.api.ImaSdkSettings
    }
    public removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gp->d:com.google.obf.he
        // invoke: com.google.obf.he.b(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public removeAdsLoadedListener(com.google.ads.interactivemedia.v3.api.AdsLoader$AdsLoadedListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gp->e:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public requestAds(com.google.ads.interactivemedia.v3.api.AdsRequest):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.obf.gp.b():java.lang.String
        // invoke: com.google.obf.gp.a(com.google.ads.interactivemedia.v3.api.AdsRequest, java.lang.String):void
    }
    public requestStream(com.google.ads.interactivemedia.v3.api.StreamRequest):java.lang.String {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.obf.gp.b():java.lang.String
        // invoke: com.google.obf.gp.a(com.google.ads.interactivemedia.v3.api.StreamRequest, java.lang.String):void
    }
}
