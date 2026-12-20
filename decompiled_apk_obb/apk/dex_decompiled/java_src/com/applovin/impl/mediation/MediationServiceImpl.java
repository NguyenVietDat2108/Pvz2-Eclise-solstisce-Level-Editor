package com.applovin.impl.mediation;
// from classes.dex
public class MediationServiceImpl implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "com.applovin.render_process_gone"
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    static a(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
    }
    static a(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.b(com.applovin.impl.mediation.a.a):void
    }
    static a(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void
    }
    static a(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.b(com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void
    }
    static a(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.c, com.applovin.mediation.MaxAdListener):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.a.c, com.applovin.mediation.MaxAdListener):void
    }
    static a(com.applovin.impl.mediation.MediationServiceImpl, java.lang.String, com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.g):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.g):void
    }
    private a(com.applovin.impl.mediation.a.a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "mpreload"
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, com.applovin.impl.mediation.a.e):void
    }
    private a(com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "DID_CLICKED"
        // const-string: "DID_CLICK"
        // const-string: "click"
        // const-string: "mclick"
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.c():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, com.applovin.impl.mediation.a.e):void
    }
    private a(com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.destroyAd(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, java.lang.String, com.applovin.mediation.MaxError):void
    }
    private a(com.applovin.impl.mediation.a.c, com.applovin.mediation.MaxAdListener):void {
        // registers=12, insnsUnits=35, instructions=20, tries=0
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.mediation.MediationServiceImpl$3
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->H:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$3.<init>(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.c, long, com.applovin.mediation.MaxAdListener):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    private a(com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.a):void {
        // registers=7, insnsUnits=25, instructions=12, tries=0
        // const-string: "{LOAD_TIME_MS}"
        // const-string: "mlerr"
        // type-ref: java.util.HashMap
        // invoke: com.applovin.impl.mediation.a.a.k():long
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e):void
    }
    private a(java.lang.String, com.applovin.impl.mediation.a.e):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.Collections->EMPTY_MAP:java.util.Map
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e):void
    }
    private a(java.lang.String, com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.g):void {
        // registers=7, insnsUnits=35, instructions=16, tries=0
        // const-string: "{ADAPTER_VERSION}"
        // const-string: "{SDK_VERSION}"
        // const-string: "serr"
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.mediation.g.g():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.putObjectForStringIfValid(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.mediation.g.f():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.putObjectForStringIfValid(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e):void
    }
    private a(java.lang.String, java.util.Map, com.applovin.impl.mediation.a.e):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e):void
    }
    private a(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e):void {
        // registers=11, insnsUnits=61, instructions=31, tries=0
        // const-string: "{PLACEMENT}"
        // const-string: "{CREATIVE_ID}"
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: com.applovin.impl.mediation.b.d
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->m:com.applovin.impl.sdk.e.o$a
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.applovin.impl.mediation.a.e.getPlacement():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.emptyIfNull(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.a.getCreativeId():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.emptyIfNull(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.b.d.<init>(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    static b(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
    }
    static b(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void
    }
    private b(com.applovin.impl.mediation.a.a):void {
        // registers=7, insnsUnits=55, instructions=26, tries=0
        // const-string: "DID_LOAD"
        // const-string: "load"
        // const-string: "{LOAD_TIME_MS}"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.c():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.a.a.k():long
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.impl.mediation.a.e):void
    }
    private b(com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void {
        // registers=7, insnsUnits=30, instructions=15, tries=0
        // const-string: "DID_FAIL_DISPLAY"
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.processAdDisplayErrorPostback(com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.a.a.o():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError):void
    }
    public collectSignal(com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.a.g, android.app.Activity, com.applovin.impl.mediation.a.f$a):void {
        // registers=10, insnsUnits=153, instructions=72, tries=0
        // const-string: "MediationService"
        // const-string: "Collecting signal for now-initialized adapter: "
        // const-string: "Skip collecting signal for not-initialized adapter: "
        // const-string: "Adapter not initialized yet"
        // const-string: "Collecting signal for adapter: "
        // const-string: "Could not load adapter"
        // const-string: "No callback specified"
        // const-string: "No activity specified"
        // const-string: "No spec specified"
        // type-ref: com.applovin.impl.mediation.MediationServiceImpl$2
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.f.a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.MaxAdapterParametersImpl.a(com.applovin.impl.mediation.a.g, com.applovin.mediation.MaxAdFormat):com.applovin.impl.mediation.MaxAdapterParametersImpl
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$2.<init>(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.f$a, com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.g):void
        // invoke: com.applovin.impl.mediation.a.g.a():boolean
        // invoke: com.applovin.impl.sdk.k.B():com.applovin.impl.mediation.e
        // invoke: com.applovin.impl.mediation.e.a(com.applovin.impl.mediation.a.e):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.g.b():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.g.b():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters, com.applovin.impl.mediation.a.g, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener):void
        // invoke: com.applovin.impl.mediation.a.f.a(com.applovin.impl.mediation.a.g, java.lang.String):com.applovin.impl.mediation.a.f
        // invoke: com.applovin.impl.mediation.a.f$a.a(com.applovin.impl.mediation.a.f):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public destroyAd(com.applovin.mediation.MaxAd):void {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: "Destroying "
        // const-string: "MediationService"
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.f():com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.h():void
        // invoke: com.applovin.impl.mediation.a.a.p():void
    }
    public loadAd(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void {
        // registers=13, insnsUnits=232, instructions=109, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Mediation provider is null. Please set AppLovin SDK mediation provider via AppLovinSdk.getInstance(context).setMediationProvider()"
        // const-string: "Attempted to load ad before SDK initialization. Please wait until after the SDK has initialized, e.g. AppLovinSdk.initializeSdk(Context, SdkInitializationListener)."
        // const-string: "MediationService"
        // const-string: "test_mode"
        // const-string: "05TMD"
        // const-string: "Please double-check the ad unit "
        // const-string: " for "
        // const-string: " : "
        // const-string: ""
        // const-string: "Ad load failed due to disabled ad format "
        // const-string: "Disabled ad format "
        // const-string: "No listener specified"
        // const-string: "No activity specified"
        // const-string: "No ad unit ID specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.k.s():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.d():boolean
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.mediation.MaxAdFormat):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.sdk.k.G():com.applovin.impl.mediation.d
        // invoke: com.applovin.impl.mediation.d.a(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public loadThirdPartyMediatedAd(java.lang.String, com.applovin.impl.mediation.a.a, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void {
        // registers=14, insnsUnits=139, instructions=62, tries=0
        // const-string: "Loading "
        // const-string: "..."
        // const-string: "MediationService"
        // const-string: "WILL_LOAD"
        // const-string: "Failed to load "
        // const-string: ": adapter not loaded"
        // const-string: "A valid Activity is required"
        // const-string: "No mediated ad specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MediationServiceImpl$a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.f.a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.MaxAdapterParametersImpl.a(com.applovin.impl.mediation.a.a):com.applovin.impl.mediation.MaxAdapterParametersImpl
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.a.a.a(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.a.a.l():void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$a.<init>(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.impl.mediation.a.a, android.app.Activity, com.applovin.impl.mediation.MediationServiceImpl$a):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // const-string: "com.applovin.render_process_gone"
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->WEBVIEW_ERROR:com.applovin.mediation.adapter.MaxAdapterError
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.c():java.lang.Object
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.processAdDisplayErrorPostback(com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.a):void
    }
    public processAdDisplayErrorPostback(com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.a):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "mierr"
        // field-ref: java.util.Collections->EMPTY_MAP:java.util.Map
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e):void
    }
    public processAdLossPostback(com.applovin.impl.mediation.a.a, java.lang.Float):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // const-string: ""
        // const-string: "{MBR}"
        // const-string: "mloss"
        // type-ref: java.util.HashMap
        // invoke: java.lang.Float.toString():java.lang.String
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.impl.mediation.a.e):void
    }
    public processAdapterInitializationPostback(com.applovin.impl.mediation.a.e, long, com.applovin.mediation.adapter.MaxAdapter$InitializationStatus, java.lang.String):void {
        // registers=8, insnsUnits=39, instructions=18, tries=0
        // const-string: "{INIT_STATUS}"
        // const-string: "{INIT_TIME_MS}"
        // const-string: "minit"
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.mediation.adapter.MaxAdapter$InitializationStatus.getCode():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.mediation.MaxError, com.applovin.impl.mediation.a.e):void
    }
    public processCallbackAdImpressionPostback(com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "cimp"
        // const-string: "mcimp"
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.a.a.c():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, com.applovin.impl.mediation.a.e):void
    }
    public processRawAdImpressionPostback(com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void {
        // registers=7, insnsUnits=65, instructions=31, tries=0
        // const-string: "WILL_DISPLAY"
        // const-string: "mimp"
        // const-string: "{TIME_TO_SHOW_MS}"
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.c():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAd):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.mediation.a.c.u():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.impl.mediation.a.e):void
    }
    public processViewabilityAdImpressionPostback(com.applovin.impl.mediation.a.b, long, com.applovin.impl.mediation.ads.a$a):void {
        // registers=7, insnsUnits=58, instructions=27, tries=0
        // const-string: "vimp"
        // const-string: "{VIEWABILITY_FLAGS}"
        // const-string: "{USED_VIEWABILITY_TIMER}"
        // const-string: "mvimp"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.a.b.c():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAd):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.b.y():boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(java.lang.String, java.util.Map, com.applovin.impl.mediation.a.e):void
    }
    public showFullscreenAd(com.applovin.mediation.MaxAd, java.lang.String, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void {
        // registers=16, insnsUnits=227, instructions=103, tries=0
        // const-string: "MediationService"
        // const-string: "Showing ad "
        // const-string: " with delay of "
        // const-string: "ms..."
        // const-string: "Failed to show "
        // const-string: ": adapter not found"
        // const-string: "There may be an integration problem with the adapter for ad unit id '"
        // const-string: "'. Please check if you have a supported version of that SDK integrated into your project."
        // const-string: "Could not find adapter for provided ad"
        // const-string: "Unable to show ad for '"
        // const-string: "': only REWARDED or INTERSTITIAL ads are eligible for showFullscreenAd(). "
        // const-string: " ad was provided."
        // const-string: "Provided ad is not a MediatedFullscreenAd"
        // const-string: "No activity specified"
        // const-string: "No ad specified"
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MediationServiceImpl$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.a(boolean):void
        // invoke: com.applovin.impl.mediation.a.c.f():com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.a.c.c(java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.v():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAd.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$1.<init>(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.c, com.applovin.impl.mediation.g, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.a(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.c.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAd.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
