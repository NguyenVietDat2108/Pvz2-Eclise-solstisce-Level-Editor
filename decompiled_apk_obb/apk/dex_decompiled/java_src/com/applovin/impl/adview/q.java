package com.applovin.impl.adview;
// from classes.dex
public class q implements com.applovin.adview.AppLovinInterstitialAdDialog {
    public static boolean b;
    public static boolean c;
    private static final java.util.Map d;
    protected final com.applovin.impl.sdk.k a;
    private final java.lang.String e;
    private final java.lang.ref.WeakReference f;
    private com.applovin.sdk.AppLovinAdLoadListener g;
    private com.applovin.sdk.AppLovinAdDisplayListener h;
    private com.applovin.sdk.AppLovinAdVideoPlaybackListener i;
    private com.applovin.sdk.AppLovinAdClickListener j;
    private com.applovin.impl.sdk.a.g k;
    private com.applovin.impl.sdk.a.g$b l;
    private com.applovin.impl.adview.l m;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.adview.q->d:java.util.Map
        // field-ref: com.applovin.impl.adview.q->b:boolean
        // field-ref: com.applovin.impl.adview.q->c:boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    public <init>(com.applovin.sdk.AppLovinSdk, android.content.Context):void {
        // registers=3, insnsUnits=51, instructions=26, tries=0
        // const-string: "No context specified"
        // const-string: "No sdk specified"
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.q->e:java.lang.String
        // field-ref: com.applovin.impl.adview.q->f:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.q->b:boolean
        // field-ref: com.applovin.impl.adview.q->c:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(java.lang.String):com.applovin.impl.adview.q {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.q->d:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    static a(com.applovin.impl.adview.q):com.applovin.sdk.AppLovinAdLoadListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->g:com.applovin.sdk.AppLovinAdLoadListener
    }
    private a(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.q$6
        // invoke: com.applovin.impl.adview.q$6.<init>(com.applovin.impl.adview.q, int):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    private a(android.content.Context):void {
        // registers=5, insnsUnits=70, instructions=33, tries=0
        // const-string: "com.applovin.interstitial.wrapper_id"
        // const-string: "com.applovin.interstitial.sdk_key"
        // type-ref: com.applovin.adview.AppLovinFullscreenActivity
        // type-ref: com.applovin.adview.AppLovinInterstitialActivity
        // type-ref: android.content.Intent
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: com.applovin.impl.adview.q->k:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.q->e:java.lang.String
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->lastKnownWrapper:com.applovin.impl.adview.q
        // field-ref: com.applovin.adview.AppLovinFullscreenActivity->parentInterstitialWrapper:com.applovin.impl.adview.q
        // invoke: com.applovin.impl.sdk.a.g.p():boolean
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.app.Activity.overridePendingTransition(int, int):void
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    static a(com.applovin.impl.adview.q, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.q.a(int):void
    }
    static a(com.applovin.impl.adview.q, android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.q.a(android.content.Context):void
    }
    static a(com.applovin.impl.adview.q, com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.q.b(com.applovin.sdk.AppLovinAd):void
    }
    private a(com.applovin.impl.sdk.a.g, android.content.Context):void {
        // registers=8, insnsUnits=135, instructions=63, tries=0
        // const-string: "Presenting ad with delay of "
        // const-string: "InterstitialAdDialogWrapper"
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.q$2
        // type-ref: java.lang.Long
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.q$3
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->m:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.adview.q->d:java.util.Map
        // field-ref: com.applovin.impl.adview.q->e:java.lang.String
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eI:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.q->k:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.q->k:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.q->l:com.applovin.impl.sdk.a.g$b
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cm:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.b():android.app.Activity
        // invoke: com.applovin.impl.sdk.a.g.b(boolean):void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.b():java.util.concurrent.ScheduledExecutorService
        // invoke: com.applovin.impl.adview.q$2.<init>(com.applovin.impl.adview.q):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.a.g.q():com.applovin.impl.sdk.a.g$b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.q$3.<init>(com.applovin.impl.adview.q, android.content.Context, long):void
        // invoke: com.applovin.impl.adview.q.a(com.applovin.impl.sdk.a.g, android.content.Context, java.lang.Runnable):void
    }
    private a(com.applovin.impl.sdk.a.g, android.content.Context, java.lang.Runnable):void {
        // registers=5, insnsUnits=76, instructions=37, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.applovin.impl.adview.q$4
        // invoke: com.applovin.impl.sdk.a.g.M():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.a.g.ag():boolean
        // invoke: com.applovin.impl.sdk.utils.g.a(android.content.Context):boolean
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: com.applovin.impl.sdk.a.g.ah():java.lang.String
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.applovin.impl.sdk.a.g.ai():java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.applovin.impl.sdk.a.g.aj():java.lang.String
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: com.applovin.impl.adview.q$4.<init>(com.applovin.impl.adview.q, java.lang.Runnable):void
        // invoke: android.app.AlertDialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: android.app.AlertDialog.show():void
        // invoke: java.lang.Runnable.run():void
    }
    private a(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.q->h:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.adview.q->h:com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.applovin.sdk.AppLovinAdDisplayListener.adHidden(com.applovin.sdk.AppLovinAd):void
    }
    private b(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.q$5
        // invoke: com.applovin.impl.adview.q$5.<init>(com.applovin.impl.adview.q, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    private h():android.content.Context {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.content.Context
        // field-ref: com.applovin.impl.adview.q->f:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public a():com.applovin.impl.sdk.k {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
    }
    public a(com.applovin.impl.adview.l):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->m:com.applovin.impl.adview.l
    }
    protected a(com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.loadNextAd(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public b():com.applovin.impl.sdk.a.g {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->k:com.applovin.impl.sdk.a.g
    }
    public c():com.applovin.sdk.AppLovinAdVideoPlaybackListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->i:com.applovin.sdk.AppLovinAdVideoPlaybackListener
    }
    public d():com.applovin.sdk.AppLovinAdDisplayListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->h:com.applovin.sdk.AppLovinAdDisplayListener
    }
    public e():com.applovin.sdk.AppLovinAdClickListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->j:com.applovin.sdk.AppLovinAdClickListener
    }
    public f():com.applovin.impl.sdk.a.g$b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->l:com.applovin.impl.sdk.a.g$b
    }
    public g():void {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.applovin.impl.adview.q->b:boolean
        // field-ref: com.applovin.impl.adview.q->c:boolean
        // field-ref: com.applovin.impl.adview.q->d:java.util.Map
        // field-ref: com.applovin.impl.adview.q->e:java.lang.String
        // field-ref: com.applovin.impl.adview.q->k:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.q->m:com.applovin.impl.adview.l
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public isAdReadyToDisplay():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.hasPreloadedAd(com.applovin.sdk.AppLovinAdSize):boolean
    }
    public setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->j:com.applovin.sdk.AppLovinAdClickListener
    }
    public setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->h:com.applovin.sdk.AppLovinAdDisplayListener
    }
    public setAdLoadListener(com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->g:com.applovin.sdk.AppLovinAdLoadListener
    }
    public setAdVideoPlaybackListener(com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.q->i:com.applovin.sdk.AppLovinAdVideoPlaybackListener
    }
    public show():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.q$1
        // invoke: com.applovin.impl.adview.q$1.<init>(com.applovin.impl.adview.q):void
        // invoke: com.applovin.impl.adview.q.a(com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public showAndRender(com.applovin.sdk.AppLovinAd):void {
        // registers=6, insnsUnits=134, instructions=64, tries=0
        // const-string: "InterstitialAdDialogWrapper"
        // const-string: "Failed to display ad - ad can only be displayed once. Load the next ad."
        // const-string: "Failed to show interstitial: unknown ad type provided: '"
        // const-string: "'"
        // const-string: "Failed to show ad: "
        // const-string: "Failed to show interstitial: stale activity reference provided"
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bT:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.q->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.adview.q.h():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.Utils.maybeRetrieveNonDummyAd(com.applovin.sdk.AppLovinAd, com.applovin.impl.sdk.k):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.hasShown():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.applovin.impl.adview.q.a(com.applovin.impl.sdk.a.g, android.content.Context):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.q.a(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.q.a(com.applovin.sdk.AppLovinAd):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "AppLovinInterstitialAdDialog{}"
    }
}
