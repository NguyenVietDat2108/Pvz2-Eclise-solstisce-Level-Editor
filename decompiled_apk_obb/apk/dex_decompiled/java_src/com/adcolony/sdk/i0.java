package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class i0 {
    static final java.lang.String e;
    static final java.lang.String f;
    private static com.adcolony.sdk.i0 g;
    private com.adcolony.sdk.h0 a;
    private final java.util.concurrent.Executor b;
    private com.adcolony.sdk.l$b c;
    private boolean d;

    <init>():void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.adcolony.sdk.i0->b:java.util.concurrent.Executor
        // field-ref: com.adcolony.sdk.i0->c:com.adcolony.sdk.l$b
        // field-ref: com.adcolony.sdk.i0->d:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    static a(org.json.JSONObject, com.adcolony.sdk.h0$a):android.content.ContentValues {
        // registers=10, insnsUnits=165, instructions=82, tries=0
        // const-string: "INTEGER"
        // type-ref: android.content.ContentValues
        // type-ref: com.adcolony.sdk.h0$b
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.content.ContentValues.<init>():void
        // invoke: com.adcolony.sdk.h0$a.a():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Boolean):void
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Double):void
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Number.longValue():long
        // invoke: com.adcolony.sdk.h0$b.c():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: java.lang.Number.longValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Double):void
        // invoke: com.adcolony.sdk.h0$b.b():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
    }
    private a(java.lang.String, org.json.JSONObject, com.adcolony.sdk.h0$a):void {
        // registers=7, insnsUnits=123, instructions=58, tries=1
        // const-string: "Error parsing event:"
        // const-string: " "
        // const-string: "Schema version: "
        // const-string: " e: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.i0->a:com.adcolony.sdk.h0
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.i0.a(org.json.JSONObject, com.adcolony.sdk.h0$a):android.content.ContentValues
        // invoke: com.adcolony.sdk.s.b():com.adcolony.sdk.s
        // invoke: com.adcolony.sdk.h0$a.h():java.lang.String
        // invoke: com.adcolony.sdk.s.a(java.lang.String, android.content.ContentValues):void
        // invoke: com.adcolony.sdk.s.b():com.adcolony.sdk.s
        // invoke: com.adcolony.sdk.s.a(com.adcolony.sdk.h0$a, android.content.ContentValues):void
        // invoke: com.adcolony.sdk.i0.e():void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.h0.b():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(com.adcolony.sdk.i0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i0->d:boolean
    }
    static b(com.adcolony.sdk.i0):com.adcolony.sdk.l$b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i0->c:com.adcolony.sdk.l$b
    }
    static c(com.adcolony.sdk.i0):com.adcolony.sdk.h0 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i0->a:com.adcolony.sdk.h0
    }
    static d():com.adcolony.sdk.i0 {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.adcolony.sdk.i0
        // type-ref: com.adcolony.sdk.i0
        // field-ref: com.adcolony.sdk.i0->g:com.adcolony.sdk.i0
        // field-ref: com.adcolony.sdk.i0->g:com.adcolony.sdk.i0
        // field-ref: com.adcolony.sdk.i0->g:com.adcolony.sdk.i0
        // field-ref: com.adcolony.sdk.i0->g:com.adcolony.sdk.i0
        // invoke: com.adcolony.sdk.i0.<init>():void
    }
    a(long):com.adcolony.sdk.l$b {
        // registers=6, insnsUnits=23, instructions=11, tries=1
        // type-ref: com.adcolony.sdk.l$b[]
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: com.adcolony.sdk.i0$a
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.adcolony.sdk.i0$a.<init>(com.adcolony.sdk.i0, com.adcolony.sdk.l$b[], java.util.concurrent.CountDownLatch):void
        // invoke: com.adcolony.sdk.i0.a(com.adcolony.sdk.ADCFunction$Consumer, long):void
        // invoke: java.util.concurrent.CountDownLatch.await():void
    }
    a():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.adcolony.sdk.i0$b
        // invoke: com.adcolony.sdk.i0$b.<init>(com.adcolony.sdk.i0):void
        // invoke: com.adcolony.sdk.i0.a(com.adcolony.sdk.ADCFunction$Consumer):void
    }
    a(com.adcolony.sdk.ADCFunction$Consumer):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: com.adcolony.sdk.i0.a(com.adcolony.sdk.ADCFunction$Consumer, long):void
    }
    a(com.adcolony.sdk.ADCFunction$Consumer, long):void {
        // registers=6, insnsUnits=67, instructions=32, tries=1
        // const-string: "ADCOdtEventsListener.calculateFeatureVectors failed with: "
        // type-ref: com.adcolony.sdk.i0$c
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.i0->a:com.adcolony.sdk.h0
        // field-ref: com.adcolony.sdk.i0->d:boolean
        // field-ref: com.adcolony.sdk.i0->c:com.adcolony.sdk.l$b
        // field-ref: com.adcolony.sdk.i0->b:java.util.concurrent.Executor
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.ADCFunction$Consumer.accept(java.lang.Object):void
        // invoke: com.adcolony.sdk.ADCFunction$Consumer.accept(java.lang.Object):void
        // invoke: com.adcolony.sdk.i0$c.<init>(com.adcolony.sdk.i0, com.adcolony.sdk.ADCFunction$Consumer, long):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.RejectedExecutionException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    a(com.adcolony.sdk.c0):void {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // const-string: "payload"
        // const-string: "request_type"
        // field-ref: com.adcolony.sdk.i0->a:com.adcolony.sdk.h0
        // field-ref: com.adcolony.sdk.i0->a:com.adcolony.sdk.h0
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.h0.b(java.lang.String):com.adcolony.sdk.h0$a
        // invoke: com.adcolony.sdk.i0.a(java.lang.String, org.json.JSONObject, com.adcolony.sdk.h0$a):void
    }
    a(com.adcolony.sdk.h0):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i0->a:com.adcolony.sdk.h0
    }
    a(com.adcolony.sdk.l$b):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.i0->c:com.adcolony.sdk.l$b
        // field-ref: com.adcolony.sdk.i0->d:boolean
    }
    b():com.adcolony.sdk.l$b {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: com.adcolony.sdk.i0.a(long):com.adcolony.sdk.l$b
    }
    c():com.adcolony.sdk.l$b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i0->c:com.adcolony.sdk.l$b
    }
    e():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.i0->d:boolean
    }
}
