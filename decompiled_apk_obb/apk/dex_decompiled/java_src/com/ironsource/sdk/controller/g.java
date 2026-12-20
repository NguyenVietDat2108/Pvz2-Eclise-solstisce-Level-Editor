package com.ironsource.sdk.controller;
// from classes2.dex
public class g implements com.ironsource.sdk.controller.e, com.ironsource.sdk.controller.m {
    private static final android.os.Handler g;
    public com.ironsource.sdk.controller.m a;
    private final java.lang.String b;
    private com.ironsource.sdk.g.d$b c;
    private android.os.CountDownTimer d;
    private final com.ironsource.sdk.controller.b e;
    private final com.ironsource.sdk.controller.b f;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.ironsource.sdk.controller.g->g:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public <init>(android.content.Context, com.ironsource.sdk.controller.c, com.ironsource.sdk.service.e, com.ironsource.sdk.controller.j):void {
        // registers=13, insnsUnits=50, instructions=26, tries=0
        // const-string: "NativeCommandExecutor"
        // const-string: "ControllerCommandsExecutor"
        // type-ref: com.ironsource.sdk.controller.g
        // type-ref: com.ironsource.sdk.controller.b
        // type-ref: com.ironsource.sdk.controller.b
        // type-ref: com.ironsource.sdk.controller.g$1
        // field-ref: com.ironsource.sdk.controller.g->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$b->a:com.ironsource.sdk.g.d$b
        // field-ref: com.ironsource.sdk.controller.g->c:com.ironsource.sdk.g.d$b
        // field-ref: com.ironsource.sdk.controller.g->e:com.ironsource.sdk.controller.b
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // field-ref: com.ironsource.sdk.controller.g->g:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.ironsource.sdk.controller.b.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.b.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.g$1.<init>(com.ironsource.sdk.controller.g, android.content.Context, com.ironsource.sdk.controller.c, com.ironsource.sdk.service.e, com.ironsource.sdk.controller.j):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    static a(com.ironsource.sdk.controller.g, android.os.CountDownTimer):android.os.CountDownTimer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.g->d:android.os.CountDownTimer
    }
    static a(com.ironsource.sdk.controller.g, com.ironsource.sdk.controller.m):com.ironsource.sdk.controller.m {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
    }
    static a(com.ironsource.sdk.controller.g, android.content.Context, com.ironsource.sdk.controller.c, com.ironsource.sdk.service.e, com.ironsource.sdk.controller.j):com.ironsource.sdk.controller.w {
        // registers=9, insnsUnits=107, instructions=48, tries=0
        // type-ref: com.ironsource.sdk.controller.w
        // type-ref: com.ironsource.sdk.h.b
        // type-ref: com.ironsource.sdk.h.a
        // type-ref: com.ironsource.sdk.h.d
        // type-ref: com.ironsource.sdk.controller.u
        // type-ref: com.ironsource.sdk.controller.q
        // type-ref: com.ironsource.sdk.controller.r
        // type-ref: com.ironsource.sdk.controller.k
        // type-ref: com.ironsource.sdk.controller.a
        // type-ref: com.ironsource.sdk.controller.w$8
        // type-ref: com.ironsource.sdk.controller.l
        // field-ref: com.ironsource.sdk.a.f->b:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: com.ironsource.sdk.k.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->r:com.ironsource.sdk.controller.u
        // field-ref: com.ironsource.sdk.controller.w->p:com.ironsource.sdk.controller.q
        // field-ref: com.ironsource.sdk.controller.w->q:com.ironsource.sdk.controller.r
        // field-ref: com.ironsource.sdk.controller.w->s:com.ironsource.sdk.controller.k
        // field-ref: com.ironsource.sdk.controller.w->t:com.ironsource.sdk.controller.a
        // field-ref: com.ironsource.sdk.controller.w->t:com.ironsource.sdk.controller.a
        // field-ref: com.ironsource.sdk.controller.w->v:com.ironsource.sdk.controller.x
        // field-ref: com.ironsource.sdk.controller.w->v:com.ironsource.sdk.controller.x
        // field-ref: com.ironsource.sdk.controller.w->v:com.ironsource.sdk.controller.x
        // field-ref: com.ironsource.sdk.controller.a->a:com.ironsource.sdk.controller.x
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: com.ironsource.sdk.k.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->u:com.ironsource.sdk.controller.l
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a):void
        // invoke: com.ironsource.sdk.controller.w.<init>(android.content.Context, com.ironsource.sdk.controller.j, com.ironsource.sdk.controller.c, com.ironsource.sdk.controller.e):void
        // invoke: com.ironsource.sdk.k.b.a(java.lang.String):com.ironsource.sdk.k.b
        // invoke: com.ironsource.sdk.h.a.<init>():void
        // invoke: com.ironsource.sdk.k.b.a(java.lang.String):com.ironsource.sdk.k.b
        // invoke: com.ironsource.sdk.h.d.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.b.<init>(android.content.Context, com.ironsource.sdk.k.b, com.ironsource.sdk.h.a, com.ironsource.sdk.h.d):void
        // invoke: com.ironsource.sdk.controller.u.<init>(android.content.Context, com.ironsource.sdk.service.e):void
        // invoke: com.ironsource.sdk.controller.q.<init>(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.r.<init>(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.k.<init>(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.a.<init>(com.ironsource.sdk.controller.c):void
        // invoke: com.ironsource.sdk.controller.w$8.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.k.b.a(java.lang.String):com.ironsource.sdk.k.b
        // invoke: com.ironsource.sdk.controller.l.<init>(java.lang.String, com.ironsource.sdk.h.b):void
    }
    static a(com.ironsource.sdk.controller.g):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.g->b:java.lang.String
    }
    static a(com.ironsource.sdk.controller.g, java.lang.String):void {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // const-string: "callfailreason"
        // type-ref: com.ironsource.sdk.a.a
        // type-ref: com.ironsource.sdk.controller.p
        // type-ref: com.ironsource.sdk.controller.p
        // field-ref: com.ironsource.sdk.a.f->c:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // field-ref: com.ironsource.sdk.controller.p->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.g->e:com.ironsource.sdk.controller.b
        // field-ref: com.ironsource.sdk.controller.g->e:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
        // invoke: com.ironsource.sdk.controller.p.<init>(com.ironsource.sdk.controller.e):void
        // invoke: com.ironsource.sdk.controller.b.a():void
        // invoke: com.ironsource.sdk.controller.b.b():void
    }
    static b(com.ironsource.sdk.controller.g):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.g.i():void
    }
    static c(com.ironsource.sdk.controller.g):com.ironsource.sdk.controller.m {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
    }
    static d(com.ironsource.sdk.controller.g):com.ironsource.sdk.controller.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.g->e:com.ironsource.sdk.controller.b
    }
    static h():android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.g->g:android.os.Handler
    }
    private i():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.m.destroy():void
    }
    private j():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.g.d$b->c:com.ironsource.sdk.g.d$b
        // field-ref: com.ironsource.sdk.controller.g->c:com.ironsource.sdk.g.d$b
        // invoke: com.ironsource.sdk.g.d$b.equals(java.lang.Object):boolean
    }
    public final a():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.g.d$b->b:com.ironsource.sdk.g.d$b
        // field-ref: com.ironsource.sdk.controller.g->c:com.ironsource.sdk.g.d$b
    }
    public final a(android.content.Context):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.g.j():boolean
        // invoke: com.ironsource.sdk.controller.m.a(android.content.Context):void
    }
    public final a(com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.b):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$8
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$8.<init>(com.ironsource.sdk.controller.g, com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.b):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.c):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$3
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$3.<init>(com.ironsource.sdk.controller.g, com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.c):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.g->e:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.lang.String):void {
        // registers=5, insnsUnits=55, instructions=24, tries=0
        // const-string: "callfailreason"
        // type-ref: com.ironsource.sdk.a.a
        // type-ref: com.ironsource.sdk.g.e
        // type-ref: com.ironsource.sdk.controller.g$11
        // field-ref: com.ironsource.sdk.a.f->l:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.controller.g->d:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.g->g:android.os.Handler
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
        // invoke: com.ironsource.sdk.IronSourceNetwork.getInitListener():com.ironsource.sdk.j.d
        // invoke: com.ironsource.sdk.g.e.<init>(int, java.lang.String):void
        // invoke: com.ironsource.sdk.j.d.onFail(com.ironsource.sdk.g.e):void
        // invoke: android.os.CountDownTimer.cancel():void
        // invoke: com.ironsource.sdk.controller.g.i():void
        // invoke: com.ironsource.sdk.controller.g$11.<init>(com.ironsource.sdk.controller.g, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final a(java.lang.String, com.ironsource.sdk.j.a.c):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$2
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$2.<init>(com.ironsource.sdk.controller.g, java.lang.String, com.ironsource.sdk.j.a.c):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.b):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // type-ref: com.ironsource.sdk.controller.g$6
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$6.<init>(com.ironsource.sdk.controller.g, java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.b):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.c):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // type-ref: com.ironsource.sdk.controller.g$18
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$18.<init>(com.ironsource.sdk.controller.g, java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.c):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.d):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // type-ref: com.ironsource.sdk.controller.g$16
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$16.<init>(com.ironsource.sdk.controller.g, java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.d):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.j.e):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$15
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$15.<init>(com.ironsource.sdk.controller.g, java.lang.String, java.lang.String, com.ironsource.sdk.j.e):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.lang.String, java.lang.String, java.util.Map, com.ironsource.sdk.j.e):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // type-ref: com.ironsource.sdk.controller.g$13
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$13.<init>(com.ironsource.sdk.controller.g, java.lang.String, java.lang.String, java.util.Map, com.ironsource.sdk.j.e):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(java.util.Map, com.ironsource.sdk.j.e):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$14
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$14.<init>(com.ironsource.sdk.controller.g, java.util.Map, com.ironsource.sdk.j.e):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(org.json.JSONObject):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$9
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$9.<init>(com.ironsource.sdk.controller.g, org.json.JSONObject):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(org.json.JSONObject, com.ironsource.sdk.j.a.c):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$4
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$4.<init>(com.ironsource.sdk.controller.g, org.json.JSONObject, com.ironsource.sdk.j.a.c):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final a(org.json.JSONObject, com.ironsource.sdk.j.a.d):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$17
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$17.<init>(com.ironsource.sdk.controller.g, org.json.JSONObject, com.ironsource.sdk.j.a.d):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final b():void {
        // registers=3, insnsUnits=53, instructions=24, tries=0
        // field-ref: com.ironsource.sdk.g.d$c->a:com.ironsource.sdk.g.d$c
        // field-ref: com.ironsource.sdk.a.f->d:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.g.d$b->c:com.ironsource.sdk.g.d$b
        // field-ref: com.ironsource.sdk.controller.g->c:com.ironsource.sdk.g.d$b
        // field-ref: com.ironsource.sdk.controller.g->d:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.g.c():com.ironsource.sdk.g.d$c
        // invoke: com.ironsource.sdk.g.d$c.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a):void
        // invoke: com.ironsource.sdk.IronSourceNetwork.getInitListener():com.ironsource.sdk.j.d
        // invoke: com.ironsource.sdk.j.d.onSuccess():void
        // invoke: android.os.CountDownTimer.cancel():void
        // invoke: com.ironsource.sdk.controller.b.a():void
        // invoke: com.ironsource.sdk.controller.b.b():void
        // invoke: com.ironsource.sdk.controller.m.g():void
    }
    public final b(android.content.Context):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.g.j():boolean
        // invoke: com.ironsource.sdk.controller.m.b(android.content.Context):void
    }
    public final b(com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.c):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$5
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$5.<init>(com.ironsource.sdk.controller.g, com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.c):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public final b(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "generalmessage"
        // type-ref: com.ironsource.sdk.a.a
        // type-ref: com.ironsource.sdk.controller.g$12
        // field-ref: com.ironsource.sdk.a.f->v:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.controller.g->d:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.g->g:android.os.Handler
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
        // invoke: android.os.CountDownTimer.cancel():void
        // invoke: com.ironsource.sdk.controller.g$12.<init>(com.ironsource.sdk.controller.g, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final c():com.ironsource.sdk.g.d$c {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.m.c():com.ironsource.sdk.g.d$c
    }
    public final c(java.lang.String):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.g.j():boolean
        // invoke: com.ironsource.sdk.controller.m.c(java.lang.String):boolean
    }
    public final d():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.g$7
        // field-ref: com.ironsource.sdk.controller.g->f:com.ironsource.sdk.controller.b
        // invoke: com.ironsource.sdk.controller.g$7.<init>(com.ironsource.sdk.controller.g):void
        // invoke: com.ironsource.sdk.controller.b.a(java.lang.Runnable):void
    }
    public destroy():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.ironsource.sdk.controller.g$10
        // field-ref: com.ironsource.sdk.controller.g->d:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.g->d:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.g->g:android.os.Handler
        // invoke: android.os.CountDownTimer.cancel():void
        // invoke: com.ironsource.sdk.controller.g$10.<init>(com.ironsource.sdk.controller.g):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final e():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.g.j():boolean
        // invoke: com.ironsource.sdk.controller.m.e():void
    }
    public final f():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // invoke: com.ironsource.sdk.controller.g.j():boolean
        // invoke: com.ironsource.sdk.controller.m.f():void
    }
    public final g():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
