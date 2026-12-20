package com.applovin.impl.mediation.ads;
// from classes.dex
public class MaxFullscreenAdImpl extends com.applovin.impl.mediation.ads.a implements com.applovin.impl.sdk.b$a {
    private final com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a a;
    private final com.applovin.impl.sdk.b b;
    private final com.applovin.impl.mediation.b c;
    private com.applovin.impl.sdk.utils.m d;
    private final java.lang.Object e;
    private com.applovin.impl.mediation.a.c f;
    private com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c g;
    private final java.util.concurrent.atomic.AtomicBoolean h;
    protected final com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b listenerWrapper;

    public <init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a, java.lang.String, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=81, instructions=35, tries=0
        // const-string: "Created new "
        // const-string: " ("
        // const-string: ")"
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b
        // type-ref: com.applovin.impl.sdk.b
        // type-ref: com.applovin.impl.mediation.b
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->g:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->h:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->listenerWrapper:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->b:com.applovin.impl.sdk.b
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->c:com.applovin.impl.mediation.b
        // invoke: com.applovin.impl.mediation.ads.a.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$1):void
        // invoke: com.applovin.impl.sdk.b.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.b$a):void
        // invoke: com.applovin.impl.mediation.b.<init>(com.applovin.impl.sdk.k, com.applovin.mediation.MaxAdListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
    }
    static a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->e:java.lang.Object
    }
    private a():void {
        // registers=4, insnsUnits=22, instructions=14, tries=2
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.destroyAd(com.applovin.mediation.MaxAd):void
    }
    private a(com.applovin.impl.mediation.a.c):void {
        // registers=8, insnsUnits=118, instructions=54, tries=0
        // const-string: "Handle ad loaded for regular ad: "
        // const-string: "Scheduling ad expiration "
        // const-string: " seconds from now for "
        // const-string: "..."
        // const-string: "Loaded an expired ad, running expire logic..."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->b:com.applovin.impl.sdk.b
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.mediation.a.c.m():long
        // invoke: com.applovin.impl.mediation.a.c.q():long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.a(long):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.onAdExpired():void
    }
    private a(com.applovin.impl.mediation.a.c, android.content.Context, java.lang.Runnable):void {
        // registers=5, insnsUnits=66, instructions=32, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$4
        // invoke: com.applovin.impl.mediation.a.c.C():boolean
        // invoke: com.applovin.impl.sdk.utils.g.a(android.content.Context):boolean
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: com.applovin.impl.mediation.a.c.D():java.lang.String
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.applovin.impl.mediation.a.c.E():java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.applovin.impl.mediation.a.c.F():java.lang.String
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$4.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, java.lang.Runnable):void
        // invoke: android.app.AlertDialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: android.app.AlertDialog.show():void
        // invoke: java.lang.Runnable.run():void
    }
    private a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void {
        // registers=9, insnsUnits=385, instructions=187, tries=2
        // const-string: "No ad is loading or loaded"
        // const-string: "Unable to transition to: "
        // const-string: "An ad is already loading"
        // const-string: "An ad is not ready to be shown yet"
        // const-string: "Unable to transition to: "
        // const-string: "An ad is already loaded"
        // const-string: "An ad is already marked as ready"
        // const-string: "Unable to transition to: "
        // const-string: "Can not load another ad while the ad is showing"
        // const-string: "An ad is already showing, ignoring"
        // const-string: "The ad is already showing, not showing another one"
        // const-string: "Unable to transition to: "
        // const-string: "No operations are allowed on a destroyed instance"
        // const-string: "Unknown state: "
        // const-string: "Transitioning from "
        // const-string: " to "
        // const-string: "..."
        // const-string: "Not allowed transition from "
        // const-string: " to "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->g:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->e:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->e:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->e:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->e:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->e:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->g:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->g:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->g:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->g:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: java.lang.Runnable.run():void
    }
    static a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.a.c):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.a.c):void
    }
    static a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void
    }
    static a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(java.lang.String):void
    }
    private a(java.lang.String):void {
        // registers=8, insnsUnits=41, instructions=21, tries=0
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->z:com.applovin.impl.sdk.c.b
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->d:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, long, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
    }
    static b(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):com.applovin.impl.mediation.a.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
    }
    private b():void {
        // registers=4, insnsUnits=40, instructions=24, tries=2
        // const-string: "expired_ad_ad_unit_id"
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->h:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.destroyAd(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String):com.applovin.impl.sdk.network.i$a
    }
    static c(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):com.applovin.impl.mediation.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->c:com.applovin.impl.mediation.b
    }
    static d(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->h:java.util.concurrent.atomic.AtomicBoolean
    }
    static e(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.b():void
    }
    static f(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):com.applovin.impl.sdk.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->b:com.applovin.impl.sdk.b
    }
    static g(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a():void
    }
    public destroy():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$1
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->e:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$1.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void
    }
    public isReady():boolean {
        // registers=4, insnsUnits=27, instructions=18, tries=1
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->g:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: com.applovin.impl.mediation.a.c.d():boolean
    }
    public loadAd(android.app.Activity):void {
        // registers=6, insnsUnits=95, instructions=42, tries=0
        // const-string: "Loading ad for '"
        // const-string: "'..."
        // const-string: "An ad is already loaded for '"
        // const-string: "'"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$2
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->d:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.m.d():void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.isReady():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, boolean):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$2.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void
    }
    public onAdExpired():void {
        // registers=10, insnsUnits=108, instructions=51, tries=0
        // const-string: "Ad expired "
        // const-string: "No Activity found"
        // const-string: "expired_ad_ad_unit_id"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->h:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->listenerWrapper:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->listenerWrapper:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a.getActivity():android.app.Activity
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.a():android.app.Activity
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.b():void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b.onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.getAdUnitId():java.lang.String
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.sdk.network.i$a.a():com.applovin.impl.sdk.network.i
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.loadAd(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
    }
    public showAd(java.lang.String, android.app.Activity):void {
        // registers=6, insnsUnits=227, instructions=108, tries=0
        // const-string: "Attempting to show ad before it is ready - please check ad readiness using "
        // const-string: "#isReady()"
        // const-string: "Ad failed to display! Please disable the \"Don't Keep Activities\" setting in your developer settings!"
        // const-string: "Attempting to show ad when another fullscreen ad is already showing"
        // const-string: "Attempting to show ad with no internet connection"
        // const-string: "Attempting to show ad without a valid activity."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$3
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->D:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->E:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->f:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.isReady():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError, boolean):void
        // invoke: com.applovin.impl.sdk.k.al():android.app.Activity
        // invoke: com.applovin.impl.sdk.utils.Utils.getAlwaysFinishActivitiesSetting(android.content.Context):int
        // invoke: com.applovin.impl.sdk.utils.Utils.isPubInDebugMode(android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError, boolean):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.a():boolean
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.b():boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError, boolean):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.g.a(android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError, boolean):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$3.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, java.lang.String, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.a.c, android.content.Context, java.lang.Runnable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=67, instructions=28, tries=0
        // const-string: "{adUnitId='"
        // const-string: ", adListener="
        // const-string: ", revenueListener="
        // const-string: ", isReady="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->revenueListener:com.applovin.mediation.MaxAdRevenueListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.isReady():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
