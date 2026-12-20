package com.iab.omid.library.vungle.walking;
// from classes2.dex
public class TreeWalker implements com.iab.omid.library.vungle.c.a$a {
    private static com.iab.omid.library.vungle.walking.TreeWalker a;
    private static android.os.Handler b;
    private static android.os.Handler c;
    private static final java.lang.Runnable j;
    private static final java.lang.Runnable k;
    private java.util.List d;
    private int e;
    private com.iab.omid.library.vungle.c.b f;
    private com.iab.omid.library.vungle.walking.a g;
    private com.iab.omid.library.vungle.walking.b h;
    private long i;

    static <clinit>():void {
        // registers=2, insnsUnits=36, instructions=17, tries=0
        // type-ref: com.iab.omid.library.vungle.walking.TreeWalker
        // type-ref: android.os.Handler
        // type-ref: com.iab.omid.library.vungle.walking.TreeWalker$2
        // type-ref: com.iab.omid.library.vungle.walking.TreeWalker$3
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->a:com.iab.omid.library.vungle.walking.TreeWalker
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->b:android.os.Handler
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->c:android.os.Handler
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->j:java.lang.Runnable
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->k:java.lang.Runnable
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker$2.<init>():void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker$3.<init>():void
    }
    <init>():void {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.iab.omid.library.vungle.walking.a
        // type-ref: com.iab.omid.library.vungle.c.b
        // type-ref: com.iab.omid.library.vungle.walking.b
        // type-ref: com.iab.omid.library.vungle.walking.a.c
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->f:com.iab.omid.library.vungle.c.b
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->h:com.iab.omid.library.vungle.walking.b
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.iab.omid.library.vungle.walking.a.<init>():void
        // invoke: com.iab.omid.library.vungle.c.b.<init>():void
        // invoke: com.iab.omid.library.vungle.walking.a.c.<init>():void
        // invoke: com.iab.omid.library.vungle.walking.b.<init>(com.iab.omid.library.vungle.walking.a.c):void
    }
    static a(com.iab.omid.library.vungle.walking.TreeWalker):com.iab.omid.library.vungle.walking.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->h:com.iab.omid.library.vungle.walking.b
    }
    private a(long):void {
        // registers=8, insnsUnits=50, instructions=25, tries=0
        // type-ref: com.iab.omid.library.vungle.walking.TreeWalker$TreeWalkerTimeLogger
        // type-ref: com.iab.omid.library.vungle.walking.TreeWalker$TreeWalkerNanoTimeLogger
        // type-ref: com.iab.omid.library.vungle.walking.TreeWalker$TreeWalkerNanoTimeLogger
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->e:int
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->e:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker$TreeWalkerTimeLogger.onTreeProcessed(int, long):void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker$TreeWalkerNanoTimeLogger.onTreeProcessedNano(int, long):void
    }
    private a(android.view.View, com.iab.omid.library.vungle.c.a, org.json.JSONObject, com.iab.omid.library.vungle.walking.c):void {
        // registers=6, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.c->a:com.iab.omid.library.vungle.walking.c
        // invoke: com.iab.omid.library.vungle.c.a.a(android.view.View, org.json.JSONObject, com.iab.omid.library.vungle.c.a$a, boolean):void
    }
    private a(java.lang.String, android.view.View, org.json.JSONObject):void {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->f:com.iab.omid.library.vungle.c.b
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // invoke: com.iab.omid.library.vungle.c.b.b():com.iab.omid.library.vungle.c.a
        // invoke: com.iab.omid.library.vungle.walking.a.a(java.lang.String):java.lang.String
        // invoke: com.iab.omid.library.vungle.c.a.a(android.view.View):org.json.JSONObject
        // invoke: com.iab.omid.library.vungle.d.b.a(org.json.JSONObject, java.lang.String):void
        // invoke: com.iab.omid.library.vungle.d.b.b(org.json.JSONObject, java.lang.String):void
        // invoke: com.iab.omid.library.vungle.d.b.a(org.json.JSONObject, org.json.JSONObject):void
    }
    private a(android.view.View, org.json.JSONObject):boolean {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // invoke: com.iab.omid.library.vungle.walking.a.a(android.view.View):java.lang.String
        // invoke: com.iab.omid.library.vungle.d.b.a(org.json.JSONObject, java.lang.String):void
        // invoke: com.iab.omid.library.vungle.walking.a.e():void
    }
    private b(android.view.View, org.json.JSONObject):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // invoke: com.iab.omid.library.vungle.walking.a.b(android.view.View):com.iab.omid.library.vungle.walking.a$a
        // invoke: com.iab.omid.library.vungle.d.b.a(org.json.JSONObject, com.iab.omid.library.vungle.walking.a$a):void
    }
    static b(com.iab.omid.library.vungle.walking.TreeWalker):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.h():void
    }
    static e():android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->c:android.os.Handler
    }
    static f():java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->j:java.lang.Runnable
    }
    static g():java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->k:java.lang.Runnable
    }
    public static getInstance():com.iab.omid.library.vungle.walking.TreeWalker {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->a:com.iab.omid.library.vungle.walking.TreeWalker
    }
    private h():void {
        // registers=1, insnsUnits=10, instructions=4, tries=0
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.i():void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.d():void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.j():void
    }
    private i():void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->e:int
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->i:long
        // invoke: com.iab.omid.library.vungle.d.d.a():long
    }
    private j():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->i:long
        // invoke: com.iab.omid.library.vungle.d.d.a():long
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.a(long):void
    }
    private k():void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->c:android.os.Handler
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->c:android.os.Handler
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->j:java.lang.Runnable
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->c:android.os.Handler
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->k:java.lang.Runnable
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    private l():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->c:android.os.Handler
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->k:java.lang.Runnable
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->c:android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public a():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.k():void
    }
    public a(android.view.View, com.iab.omid.library.vungle.c.a, org.json.JSONObject):void {
        // registers=6, insnsUnits=44, instructions=22, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.c->c:com.iab.omid.library.vungle.walking.c
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->e:int
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->e:int
        // invoke: com.iab.omid.library.vungle.d.f.d(android.view.View):boolean
        // invoke: com.iab.omid.library.vungle.walking.a.c(android.view.View):com.iab.omid.library.vungle.walking.c
        // invoke: com.iab.omid.library.vungle.c.a.a(android.view.View):org.json.JSONObject
        // invoke: com.iab.omid.library.vungle.d.b.a(org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.a(android.view.View, org.json.JSONObject):boolean
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.b(android.view.View, org.json.JSONObject):void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.a(android.view.View, com.iab.omid.library.vungle.c.a, org.json.JSONObject, com.iab.omid.library.vungle.walking.c):void
    }
    public addTimeLogger(com.iab.omid.library.vungle.walking.TreeWalker$TreeWalkerTimeLogger):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public b():void {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.iab.omid.library.vungle.walking.TreeWalker$1
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->b:android.os.Handler
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.c():void
        // invoke: java.util.List.clear():void
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker$1.<init>(com.iab.omid.library.vungle.walking.TreeWalker):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public c():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.l():void
    }
    d():void {
        // registers=9, insnsUnits=127, instructions=60, tries=0
        // type-ref: java.lang.String
        // type-ref: java.util.HashSet
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->f:com.iab.omid.library.vungle.c.b
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->h:com.iab.omid.library.vungle.walking.b
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.c->a:com.iab.omid.library.vungle.walking.c
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->h:com.iab.omid.library.vungle.walking.b
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->h:com.iab.omid.library.vungle.walking.b
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->g:com.iab.omid.library.vungle.walking.a
        // invoke: com.iab.omid.library.vungle.walking.a.c():void
        // invoke: com.iab.omid.library.vungle.d.d.a():long
        // invoke: com.iab.omid.library.vungle.c.b.a():com.iab.omid.library.vungle.c.a
        // invoke: com.iab.omid.library.vungle.walking.a.b():java.util.HashSet
        // invoke: java.util.HashSet.size():int
        // invoke: com.iab.omid.library.vungle.walking.a.b():java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.vungle.c.a.a(android.view.View):org.json.JSONObject
        // invoke: com.iab.omid.library.vungle.walking.a.b(java.lang.String):android.view.View
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.a(java.lang.String, android.view.View, org.json.JSONObject):void
        // invoke: com.iab.omid.library.vungle.d.b.a(org.json.JSONObject):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.iab.omid.library.vungle.walking.b.b(org.json.JSONObject, java.util.HashSet, long):void
        // invoke: com.iab.omid.library.vungle.walking.a.a():java.util.HashSet
        // invoke: java.util.HashSet.size():int
        // invoke: com.iab.omid.library.vungle.c.a.a(android.view.View):org.json.JSONObject
        // invoke: com.iab.omid.library.vungle.walking.TreeWalker.a(android.view.View, com.iab.omid.library.vungle.c.a, org.json.JSONObject, com.iab.omid.library.vungle.walking.c):void
        // invoke: com.iab.omid.library.vungle.d.b.a(org.json.JSONObject):void
        // invoke: com.iab.omid.library.vungle.walking.a.a():java.util.HashSet
        // invoke: com.iab.omid.library.vungle.walking.b.a(org.json.JSONObject, java.util.HashSet, long):void
        // invoke: com.iab.omid.library.vungle.walking.b.a():void
        // invoke: com.iab.omid.library.vungle.walking.a.d():void
    }
    public removeTimeLogger(com.iab.omid.library.vungle.walking.TreeWalker$TreeWalkerTimeLogger):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // field-ref: com.iab.omid.library.vungle.walking.TreeWalker->d:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
}
