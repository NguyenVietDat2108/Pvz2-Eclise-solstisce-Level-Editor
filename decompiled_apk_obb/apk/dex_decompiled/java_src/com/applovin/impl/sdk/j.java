package com.applovin.impl.sdk;
// from classes.dex
public class j implements com.applovin.impl.sdk.i$a, com.applovin.sdk.AppLovinWebViewActivity$EventListener {
    private static final java.util.concurrent.atomic.AtomicBoolean a;
    private static java.lang.ref.WeakReference b;
    private final com.applovin.impl.sdk.k c;
    private final com.applovin.impl.sdk.r d;
    private com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener e;
    private com.applovin.impl.sdk.i f;
    private java.lang.ref.WeakReference g;
    private com.applovin.impl.sdk.utils.a h;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.j->a:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    <init>(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=56, instructions=26, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.applovin.impl.sdk.j$1
        // type-ref: com.applovin.impl.sdk.i
        // field-ref: com.applovin.impl.sdk.j->g:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.j->d:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.j->g:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.j->f:com.applovin.impl.sdk.i
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.L():android.app.Activity
        // invoke: com.applovin.impl.sdk.k.L():android.app.Activity
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.j$1.<init>(com.applovin.impl.sdk.j):void
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
        // invoke: com.applovin.impl.sdk.i.<init>(com.applovin.impl.sdk.j, com.applovin.impl.sdk.k):void
    }
    static a(com.applovin.impl.sdk.j):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
    }
    static a(com.applovin.impl.sdk.j, com.applovin.impl.sdk.utils.a):com.applovin.impl.sdk.utils.a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->h:com.applovin.impl.sdk.utils.a
    }
    static a(com.applovin.impl.sdk.j, com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener):com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->e:com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener
    }
    static a(com.applovin.impl.sdk.j, java.lang.ref.WeakReference):java.lang.ref.WeakReference {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->g:java.lang.ref.WeakReference
    }
    static a(java.lang.ref.WeakReference):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->b:java.lang.ref.WeakReference
    }
    private a(boolean, long):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.j.f():void
        // invoke: com.applovin.impl.sdk.j.a(long):void
    }
    static a(com.applovin.impl.sdk.j, com.applovin.impl.sdk.k):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.j.a(com.applovin.impl.sdk.k):boolean
    }
    private a(com.applovin.impl.sdk.k):boolean {
        // registers=5, insnsUnits=79, instructions=41, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Consent dialog already showing"
        // const-string: "No internet available, skip showing of consent dialog"
        // const-string: "ConsentDialogManager"
        // const-string: "Blocked publisher from showing consent dialog"
        // const-string: "AdServer returned empty consent dialog URL"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->ap:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j->d:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.c.b->aq:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j->d:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.j.c():boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.g.a(android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    static b(com.applovin.impl.sdk.j):com.applovin.impl.sdk.utils.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->h:com.applovin.impl.sdk.utils.a
    }
    static c(com.applovin.impl.sdk.j):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->d:com.applovin.impl.sdk.r
    }
    static d(com.applovin.impl.sdk.j):com.applovin.impl.sdk.i {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->f:com.applovin.impl.sdk.i
    }
    static d():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->a:java.util.concurrent.atomic.AtomicBoolean
    }
    static e():java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.j->b:java.lang.ref.WeakReference
    }
    private f():void {
        // registers=3, insnsUnits=43, instructions=21, tries=0
        // type-ref: com.applovin.sdk.AppLovinWebViewActivity
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.j->h:com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.j->b:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.j->b:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.j->e:com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener
        // field-ref: com.applovin.impl.sdk.j->e:com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.b(com.applovin.impl.sdk.utils.a):void
        // invoke: com.applovin.impl.sdk.j.c():boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.finish():void
        // invoke: com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener.onDismiss():void
    }
    public a():void {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // type-ref: android.app.Activity
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.sdk.j$4
        // field-ref: com.applovin.impl.sdk.j->g:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.j->g:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->as:com.applovin.impl.sdk.c.b
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.j$4.<init>(com.applovin.impl.sdk.j, android.app.Activity):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    public a(long):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.sdk.j$3
        // invoke: com.applovin.impl.sdk.j$3.<init>(com.applovin.impl.sdk.j, long):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    public a(android.app.Activity, com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.sdk.j$2
        // invoke: com.applovin.impl.sdk.j$2.<init>(com.applovin.impl.sdk.j, com.applovin.sdk.AppLovinUserService$OnConsentDialogDismissListener, android.app.Activity):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    public b():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    c():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.applovin.impl.sdk.j->b:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public onReceivedEvent(java.lang.String):void {
        // registers=4, insnsUnits=127, instructions=65, tries=0
        // const-string: "accepted"
        // const-string: "rejected"
        // const-string: "closed"
        // const-string: "dismissed_via_back_button"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->at:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ay:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->au:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->az:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->av:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.j->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aA:com.applovin.impl.sdk.c.b
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.sdk.AppLovinPrivacySettings.setHasUserConsent(boolean, android.content.Context):void
        // invoke: com.applovin.impl.sdk.j.f():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.sdk.AppLovinPrivacySettings.setHasUserConsent(boolean, android.content.Context):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.j.a(boolean, long):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
