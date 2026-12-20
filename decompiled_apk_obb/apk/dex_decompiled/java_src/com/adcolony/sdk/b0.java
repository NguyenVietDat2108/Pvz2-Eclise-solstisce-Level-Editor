package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class b0 {
    static boolean e;
    private static final int f;
    private static final int g;
    static final int h;
    static final int i;
    static final int j;
    static final int k;
    static final int l;
    static int m;
    static int n;
    private org.json.JSONObject a;
    private java.util.concurrent.ExecutorService b;
    private final java.util.Queue c;
    com.adcolony.sdk.m0 d;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.adcolony.sdk.b0->a:org.json.JSONObject
        // field-ref: com.adcolony.sdk.b0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.b0->c:java.util.Queue
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.<init>():void
    }
    private a(int, int, java.lang.String, boolean):java.lang.Runnable {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.adcolony.sdk.b0$b
        // invoke: com.adcolony.sdk.b0$b.<init>(com.adcolony.sdk.b0, int, java.lang.String, int, boolean):void
    }
    static a(com.adcolony.sdk.b0):org.json.JSONObject {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.b0->a:org.json.JSONObject
    }
    private a(int, java.lang.String, int):void {
        // registers=7, insnsUnits=105, instructions=55, tries=0
        // field-ref: com.adcolony.sdk.b0->d:com.adcolony.sdk.m0
        // field-ref: com.adcolony.sdk.b0->a:org.json.JSONObject
        // field-ref: com.adcolony.sdk.b0->d:com.adcolony.sdk.m0
        // field-ref: com.adcolony.sdk.b0->a:org.json.JSONObject
        // field-ref: com.adcolony.sdk.b0->d:com.adcolony.sdk.m0
        // field-ref: com.adcolony.sdk.b0->a:org.json.JSONObject
        // field-ref: com.adcolony.sdk.b0->d:com.adcolony.sdk.m0
        // field-ref: com.adcolony.sdk.b0->a:org.json.JSONObject
        // field-ref: com.adcolony.sdk.b0->d:com.adcolony.sdk.m0
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.b0.a(org.json.JSONObject, int):boolean
        // invoke: com.adcolony.sdk.m0.a(java.lang.String):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.b0.a(org.json.JSONObject, int):boolean
        // invoke: com.adcolony.sdk.m0.c(java.lang.String):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.b0.a(org.json.JSONObject, int):boolean
        // invoke: com.adcolony.sdk.m0.d(java.lang.String):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.b0.a(org.json.JSONObject, int):boolean
        // invoke: com.adcolony.sdk.m0.b(java.lang.String):void
    }
    static a(com.adcolony.sdk.b0, int, java.lang.String, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.b0.a(int, java.lang.String, int):void
    }
    private a(java.lang.Runnable):boolean {
        // registers=3, insnsUnits=34, instructions=18, tries=1
        // const-string: "ADCLogError"
        // const-string: "Internal error when submitting log to executor service."
        // field-ref: com.adcolony.sdk.b0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.b0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.b0->b:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
        // invoke: java.util.concurrent.ExecutorService.isTerminated():boolean
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    a():com.adcolony.sdk.m0 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.b0->d:com.adcolony.sdk.m0
    }
    a(org.json.JSONArray):org.json.JSONObject {
        // registers=6, insnsUnits=32, instructions=17, tries=0
        // const-string: "id"
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: org.json.JSONArray.length():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray, int):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
    }
    a(int, java.lang.String, boolean):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.b0.b(int, int, java.lang.String, boolean):void
    }
    a(java.util.HashMap):void {
        // registers=6, insnsUnits=36, instructions=17, tries=1
        // const-string: "https://wd.adcolony.com/logs"
        // type-ref: com.adcolony.sdk.m0
        // type-ref: com.adcolony.sdk.y
        // type-ref: java.net.URL
        // field-ref: com.adcolony.sdk.b0->d:com.adcolony.sdk.m0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.adcolony.sdk.y.<init>(java.net.URL):void
        // invoke: java.util.concurrent.Executors.newSingleThreadScheduledExecutor():java.util.concurrent.ScheduledExecutorService
        // invoke: com.adcolony.sdk.m0.<init>(com.adcolony.sdk.y, java.util.concurrent.ScheduledExecutorService, java.util.HashMap):void
        // invoke: com.adcolony.sdk.m0.a(long, java.util.concurrent.TimeUnit):void
        // invoke: java.net.MalformedURLException.printStackTrace():void
    }
    a(org.json.JSONObject, int):boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // const-string: "send_level"
        // field-ref: com.adcolony.sdk.b0->n:int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: org.json.JSONObject.length():int
    }
    a(org.json.JSONObject, int, boolean):boolean {
        // registers=6, insnsUnits=35, instructions=20, tries=0
        // const-string: "print_level"
        // const-string: "log_private"
        // field-ref: com.adcolony.sdk.b0->m:int
        // field-ref: com.adcolony.sdk.b0->e:boolean
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: org.json.JSONObject.length():int
    }
    b():void {
        // registers=3, insnsUnits=91, instructions=37, tries=0
        // const-string: "Log.set_log_level"
        // const-string: "Log.public.trace"
        // const-string: "Log.private.trace"
        // const-string: "Log.public.info"
        // const-string: "Log.private.info"
        // const-string: "Log.public.warning"
        // const-string: "Log.private.warning"
        // const-string: "Log.public.error"
        // const-string: "Log.private.error"
        // type-ref: com.adcolony.sdk.b0$c
        // type-ref: com.adcolony.sdk.b0$d
        // type-ref: com.adcolony.sdk.b0$e
        // type-ref: com.adcolony.sdk.b0$f
        // type-ref: com.adcolony.sdk.b0$g
        // type-ref: com.adcolony.sdk.b0$h
        // type-ref: com.adcolony.sdk.b0$i
        // type-ref: com.adcolony.sdk.b0$j
        // type-ref: com.adcolony.sdk.b0$a
        // invoke: com.adcolony.sdk.b0$c.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$d.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$e.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$f.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$g.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$h.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$i.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$j.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.b0$a.<init>(com.adcolony.sdk.b0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
    }
    b(int, int, java.lang.String, boolean):void {
        // registers=7, insnsUnits=28, instructions=17, tries=1
        // field-ref: com.adcolony.sdk.b0->c:java.util.Queue
        // field-ref: com.adcolony.sdk.b0->c:java.util.Queue
        // invoke: com.adcolony.sdk.b0.a(int, int, java.lang.String, boolean):java.lang.Runnable
        // invoke: com.adcolony.sdk.b0.a(java.lang.Runnable):boolean
        // invoke: com.adcolony.sdk.b0.a(int, int, java.lang.String, boolean):java.lang.Runnable
        // invoke: java.util.Queue.add(java.lang.Object):boolean
    }
    b(org.json.JSONArray):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.b0->a:org.json.JSONObject
        // invoke: com.adcolony.sdk.b0.a(org.json.JSONArray):org.json.JSONObject
    }
    c():void {
        // registers=3, insnsUnits=54, instructions=31, tries=1
        // type-ref: java.lang.Runnable
        // field-ref: com.adcolony.sdk.b0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.b0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.b0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.b0->c:java.util.Queue
        // field-ref: com.adcolony.sdk.b0->c:java.util.Queue
        // field-ref: com.adcolony.sdk.b0->c:java.util.Queue
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
        // invoke: java.util.concurrent.ExecutorService.isTerminated():boolean
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: java.util.Queue.poll():java.lang.Object
        // invoke: com.adcolony.sdk.b0.a(java.lang.Runnable):boolean
    }
}
