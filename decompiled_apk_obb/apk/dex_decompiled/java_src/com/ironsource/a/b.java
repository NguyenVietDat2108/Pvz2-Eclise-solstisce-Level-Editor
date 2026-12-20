package com.ironsource.a;
// from classes2.dex
public final class b {
    com.ironsource.a.a a;
    private com.ironsource.a.c b;
    private com.ironsource.a.d c;
    private java.util.concurrent.ExecutorService d;

    public <init>(com.ironsource.a.a, com.ironsource.a.c):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // const-string: "Null formatter not supported "
        // const-string: "Null configuration not supported "
        // type-ref: java.security.InvalidParameterException
        // type-ref: java.security.InvalidParameterException
        // field-ref: com.ironsource.a.a->d:com.ironsource.a.d
        // field-ref: com.ironsource.a.b->a:com.ironsource.a.a
        // field-ref: com.ironsource.a.b->b:com.ironsource.a.c
        // field-ref: com.ironsource.a.a->d:com.ironsource.a.d
        // field-ref: com.ironsource.a.b->c:com.ironsource.a.d
        // field-ref: com.ironsource.a.b->d:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: java.security.InvalidParameterException.<init>(java.lang.String):void
        // invoke: java.security.InvalidParameterException.<init>(java.lang.String):void
    }
    private static a(java.util.Map, java.util.Map):void {
        // registers=2, insnsUnits=4, instructions=2, tries=1
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    a(java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "EventsTracker"
        // field-ref: com.ironsource.a.b->a:com.ironsource.a.a
        // field-ref: com.ironsource.a.a->e:boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public final a(java.lang.String, java.util.Map):void {
        // registers=7, insnsUnits=77, instructions=38, tries=0
        // const-string: "%s %s"
        // const-string: "eventname"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: com.ironsource.a.b$1
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.ironsource.a.b->a:com.ironsource.a.a
        // field-ref: com.ironsource.a.a->b:boolean
        // field-ref: com.ironsource.a.b->b:com.ironsource.a.c
        // field-ref: com.ironsource.a.b->c:com.ironsource.a.d
        // field-ref: com.ironsource.a.b->d:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.a.b.a(java.lang.String):void
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.a.c.a():java.util.Map
        // invoke: com.ironsource.a.b.a(java.util.Map, java.util.Map):void
        // invoke: com.ironsource.a.b.a(java.util.Map, java.util.Map):void
        // invoke: com.ironsource.a.d.a(java.util.Map):java.lang.String
        // invoke: com.ironsource.a.b$1.<init>(com.ironsource.a.b, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
}
