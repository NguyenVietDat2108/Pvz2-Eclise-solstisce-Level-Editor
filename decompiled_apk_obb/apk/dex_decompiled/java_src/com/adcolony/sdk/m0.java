package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class m0 {
    static final java.lang.String h;
    static final java.lang.String i;
    com.adcolony.sdk.y a;
    java.util.concurrent.ScheduledExecutorService b;
    java.util.List c;
    java.util.List d;
    java.util.HashMap e;
    private com.adcolony.sdk.w f;
    private com.adcolony.sdk.w g;

    <init>(com.adcolony.sdk.y, java.util.concurrent.ScheduledExecutorService, java.util.HashMap):void {
        // registers=5, insnsUnits=46, instructions=21, tries=0
        // const-string: "adcolony_android"
        // const-string: "4.5.0"
        // const-string: "Production"
        // const-string: "adcolony_fatal_reports"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.adcolony.sdk.w
        // type-ref: com.adcolony.sdk.w
        // field-ref: com.adcolony.sdk.m0->a:com.adcolony.sdk.y
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // field-ref: com.adcolony.sdk.m0->c:java.util.List
        // field-ref: com.adcolony.sdk.m0->d:java.util.List
        // field-ref: com.adcolony.sdk.m0->f:com.adcolony.sdk.w
        // field-ref: com.adcolony.sdk.m0->g:com.adcolony.sdk.w
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.adcolony.sdk.w.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.adcolony.sdk.w.<init>(java.lang.String, java.lang.String, java.lang.String):void
    }
    private c(com.adcolony.sdk.a0):org.json.JSONObject {
        // registers=9, insnsUnits=168, instructions=83, tries=1
        // const-string: "environment"
        // const-string: "level"
        // const-string: "message"
        // const-string: "clientTimestamp"
        // const-string: "name"
        // const-string: "mediation_network"
        // const-string: "version"
        // const-string: "mediation_network_version"
        // const-string: "name"
        // const-string: "plugin"
        // const-string: "version"
        // const-string: "plugin_version"
        // const-string: "batteryInfo"
        // const-string: "platform"
        // const-string: "android"
        // type-ref: org.json.JSONObject
        // type-ref: com.adcolony.sdk.t
        // type-ref: org.json.JSONObject[]
        // type-ref: com.adcolony.sdk.t
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.adcolony.sdk.a0.a():com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.w.a():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.a0.c():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.a0.d():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.a0.e():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.getMediationInfo():org.json.JSONObject
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.getPluginInfo():org.json.JSONObject
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.g():double
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.adcolony.sdk.t.f():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject[]):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    a(com.adcolony.sdk.w, java.util.List):java.lang.String {
        // registers=7, insnsUnits=123, instructions=59, tries=0
        // const-string: "advertiserId"
        // const-string: "unknown"
        // const-string: "index"
        // const-string: "environment"
        // const-string: "version"
        // const-string: "logs"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: com.adcolony.sdk.a0
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.b():java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.adcolony.sdk.w.c():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.w.a():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.w.d():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.m0.c(com.adcolony.sdk.a0):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    a():void {
        // registers=3, insnsUnits=76, instructions=42, tries=5
        // field-ref: com.adcolony.sdk.m0->c:java.util.List
        // field-ref: com.adcolony.sdk.m0->f:com.adcolony.sdk.w
        // field-ref: com.adcolony.sdk.m0->c:java.util.List
        // field-ref: com.adcolony.sdk.m0->a:com.adcolony.sdk.y
        // field-ref: com.adcolony.sdk.m0->c:java.util.List
        // field-ref: com.adcolony.sdk.m0->d:java.util.List
        // field-ref: com.adcolony.sdk.m0->g:com.adcolony.sdk.w
        // field-ref: com.adcolony.sdk.m0->d:java.util.List
        // field-ref: com.adcolony.sdk.m0->a:com.adcolony.sdk.y
        // field-ref: com.adcolony.sdk.m0->d:java.util.List
        // field-ref: com.adcolony.sdk.m0->c:java.util.List
        // field-ref: com.adcolony.sdk.m0->c:java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.adcolony.sdk.m0.a(com.adcolony.sdk.w, java.util.List):java.lang.String
        // invoke: com.adcolony.sdk.y.a(java.lang.String):int
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.size():int
        // invoke: com.adcolony.sdk.m0.a(com.adcolony.sdk.w, java.util.List):java.lang.String
        // invoke: com.adcolony.sdk.y.a(java.lang.String):int
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.clear():void
    }
    a(long, java.util.concurrent.TimeUnit):void {
        // registers=12, insnsUnits=44, instructions=26, tries=2
        // const-string: "ADCLogError"
        // const-string: "Internal error when submitting remote log to executor service"
        // type-ref: com.adcolony.sdk.m0$a
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.ScheduledExecutorService.isShutdown():boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.isTerminated():boolean
        // invoke: com.adcolony.sdk.m0$a.<init>(com.adcolony.sdk.m0):void
        // invoke: java.util.concurrent.ScheduledExecutorService.scheduleAtFixedRate(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    a(com.adcolony.sdk.a0):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.adcolony.sdk.m0->d:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    a(com.adcolony.sdk.t):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.m0->g:com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.a0.a(com.adcolony.sdk.w):void
        // invoke: com.adcolony.sdk.a0.a(int):void
        // invoke: com.adcolony.sdk.m0.a(com.adcolony.sdk.a0):void
    }
    a(java.lang.String):void {
        // registers=4, insnsUnits=33, instructions=19, tries=1
        // type-ref: com.adcolony.sdk.a0$a
        // field-ref: com.adcolony.sdk.m0->f:com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.a0$a.<init>():void
        // invoke: com.adcolony.sdk.a0$a.a(int):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(com.adcolony.sdk.w):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(java.lang.String):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a():com.adcolony.sdk.a0
        // invoke: com.adcolony.sdk.m0.b(com.adcolony.sdk.a0):void
    }
    b():void {
        // registers=5, insnsUnits=79, instructions=39, tries=3
        // const-string: ": ScheduledExecutorService did not terminate"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.lang.System->err:java.io.PrintStream
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdown():void
        // invoke: java.util.concurrent.ScheduledExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdownNow():java.util.List
        // invoke: java.util.concurrent.ScheduledExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintStream.println(java.lang.String):void
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdownNow():java.util.List
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    b(com.adcolony.sdk.a0):void {
        // registers=4, insnsUnits=41, instructions=23, tries=2
        // const-string: "ADCLogError"
        // const-string: "Internal error when submitting remote log to executor service"
        // type-ref: com.adcolony.sdk.m0$b
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.adcolony.sdk.m0->b:java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.ScheduledExecutorService.isShutdown():boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.isTerminated():boolean
        // invoke: com.adcolony.sdk.m0$b.<init>(com.adcolony.sdk.m0, com.adcolony.sdk.a0):void
        // invoke: java.util.concurrent.ScheduledExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    b(java.lang.String):void {
        // registers=4, insnsUnits=33, instructions=19, tries=1
        // type-ref: com.adcolony.sdk.a0$a
        // field-ref: com.adcolony.sdk.m0->f:com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.a0$a.<init>():void
        // invoke: com.adcolony.sdk.a0$a.a(int):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(com.adcolony.sdk.w):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(java.lang.String):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a():com.adcolony.sdk.a0
        // invoke: com.adcolony.sdk.m0.b(com.adcolony.sdk.a0):void
    }
    c(java.lang.String):void {
        // registers=4, insnsUnits=33, instructions=19, tries=1
        // type-ref: com.adcolony.sdk.a0$a
        // field-ref: com.adcolony.sdk.m0->f:com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.a0$a.<init>():void
        // invoke: com.adcolony.sdk.a0$a.a(int):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(com.adcolony.sdk.w):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(java.lang.String):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a():com.adcolony.sdk.a0
        // invoke: com.adcolony.sdk.m0.b(com.adcolony.sdk.a0):void
    }
    d(java.lang.String):void {
        // registers=4, insnsUnits=33, instructions=19, tries=1
        // type-ref: com.adcolony.sdk.a0$a
        // field-ref: com.adcolony.sdk.m0->f:com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.a0$a.<init>():void
        // invoke: com.adcolony.sdk.a0$a.a(int):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(com.adcolony.sdk.w):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(java.lang.String):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a():com.adcolony.sdk.a0
        // invoke: com.adcolony.sdk.m0.b(com.adcolony.sdk.a0):void
    }
    e(java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // const-string: "controllerVersion"
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    f(java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // const-string: "sessionId"
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
