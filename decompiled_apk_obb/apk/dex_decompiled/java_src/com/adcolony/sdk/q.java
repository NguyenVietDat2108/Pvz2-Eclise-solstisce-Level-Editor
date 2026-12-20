package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class q implements com.adcolony.sdk.p$a {
    private java.util.concurrent.BlockingQueue a;
    private java.util.concurrent.ThreadPoolExecutor b;
    private final java.util.concurrent.ConcurrentLinkedQueue c;
    private java.lang.String d;
    private com.adcolony.sdk.p$a e;

    <init>():void {
        // registers=9, insnsUnits=35, instructions=17, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.adcolony.sdk.q->a:java.util.concurrent.BlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.adcolony.sdk.q->a:java.util.concurrent.BlockingQueue
        // field-ref: com.adcolony.sdk.q->b:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.adcolony.sdk.q->c:java.util.concurrent.ConcurrentLinkedQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.<init>():void
    }
    a():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.q->b:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.util.concurrent.ThreadPoolExecutor.getCorePoolSize():int
    }
    a(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.q->b:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.util.concurrent.ThreadPoolExecutor.setCorePoolSize(int):void
    }
    a(com.adcolony.sdk.p):void {
        // registers=5, insnsUnits=73, instructions=35, tries=1
        // const-string: ""
        // const-string: "RejectedExecutionException: ThreadPoolExecutor unable to "
        // const-string: "execute download for url "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.q->d:java.lang.String
        // field-ref: com.adcolony.sdk.q->b:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.adcolony.sdk.p->n:java.lang.String
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.q->c:java.util.concurrent.ConcurrentLinkedQueue
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.concurrent.ThreadPoolExecutor.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.p.b():com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.q.a(com.adcolony.sdk.p, com.adcolony.sdk.c0, java.util.Map):void
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.add(java.lang.Object):boolean
    }
    public a(com.adcolony.sdk.p, com.adcolony.sdk.c0, java.util.Map):void {
        // registers=9, insnsUnits=114, instructions=55, tries=0
        // const-string: "url"
        // const-string: "success"
        // const-string: "status"
        // const-string: "body"
        // const-string: "size"
        // const-string: "headers"
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // field-ref: com.adcolony.sdk.p->n:java.lang.String
        // field-ref: com.adcolony.sdk.p->p:boolean
        // field-ref: com.adcolony.sdk.p->r:int
        // field-ref: com.adcolony.sdk.p->o:java.lang.String
        // field-ref: com.adcolony.sdk.p->q:int
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
    }
    a(java.lang.String):void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.adcolony.sdk.p
        // field-ref: com.adcolony.sdk.q->d:java.lang.String
        // field-ref: com.adcolony.sdk.q->c:java.util.concurrent.ConcurrentLinkedQueue
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.poll():java.lang.Object
        // invoke: com.adcolony.sdk.q.a(com.adcolony.sdk.p):void
    }
    b():void {
        // registers=3, insnsUnits=42, instructions=18, tries=0
        // const-string: "WebServices.download"
        // const-string: "WebServices.get"
        // const-string: "WebServices.post"
        // type-ref: com.adcolony.sdk.q$a
        // type-ref: com.adcolony.sdk.q$b
        // type-ref: com.adcolony.sdk.q$c
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.K():void
        // invoke: com.adcolony.sdk.q$a.<init>(com.adcolony.sdk.q):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.q$b.<init>(com.adcolony.sdk.q):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.q$c.<init>(com.adcolony.sdk.q):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
    }
}
