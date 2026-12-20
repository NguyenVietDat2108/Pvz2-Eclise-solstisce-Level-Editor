package com.applovin.impl.adview;
// from classes.dex
public final class k {
    private final com.applovin.impl.sdk.r a;
    private final android.os.Handler b;
    private final java.util.Set c;
    private final java.util.concurrent.atomic.AtomicInteger d;

    public <init>(android.os.Handler, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // const-string: "No sdk specified."
        // const-string: "No handler specified."
        // type-ref: java.util.HashSet
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.adview.k->c:java.util.Set
        // field-ref: com.applovin.impl.adview.k->d:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.applovin.impl.adview.k->b:android.os.Handler
        // field-ref: com.applovin.impl.adview.k->a:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static a(com.applovin.impl.adview.k):java.util.concurrent.atomic.AtomicInteger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.k->d:java.util.concurrent.atomic.AtomicInteger
    }
    private a(com.applovin.impl.adview.k$b, int):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.applovin.impl.adview.k$1
        // field-ref: com.applovin.impl.adview.k->b:android.os.Handler
        // invoke: com.applovin.impl.adview.k$1.<init>(com.applovin.impl.adview.k, com.applovin.impl.adview.k$b, int):void
        // invoke: com.applovin.impl.adview.k$b.c(com.applovin.impl.adview.k$b):long
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    static a(com.applovin.impl.adview.k, com.applovin.impl.adview.k$b, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.k.a(com.applovin.impl.adview.k$b, int):void
    }
    static b(com.applovin.impl.adview.k):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.k->a:com.applovin.impl.sdk.r
    }
    public a():void {
        // registers=8, insnsUnits=106, instructions=47, tries=0
        // const-string: "Starting "
        // const-string: " countdowns..."
        // const-string: "CountdownManager"
        // const-string: "Starting countdown: "
        // const-string: " for generation "
        // const-string: "..."
        // type-ref: java.util.HashSet
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.k$b
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.k->c:java.util.Set
        // field-ref: com.applovin.impl.adview.k->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.k->d:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.applovin.impl.adview.k->a:com.applovin.impl.sdk.r
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.adview.k$b.a(com.applovin.impl.adview.k$b):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.k.a(com.applovin.impl.adview.k$b, int):void
    }
    public a(java.lang.String, long, com.applovin.impl.adview.k$a):void {
        // registers=14, insnsUnits=66, instructions=33, tries=0
        // const-string: "Adding countdown: "
        // const-string: "CountdownManager"
        // const-string: "No handler specified."
        // const-string: "Invalid step specified."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.k$b
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.adview.k->b:android.os.Handler
        // field-ref: com.applovin.impl.adview.k->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.k->c:java.util.Set
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.k$b.<init>(java.lang.String, long, com.applovin.impl.adview.k$a, com.applovin.impl.adview.k$1):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public b():void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "CountdownManager"
        // const-string: "Removing all countdowns..."
        // field-ref: com.applovin.impl.adview.k->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.k->c:java.util.Set
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.k.c():void
        // invoke: java.util.Set.clear():void
    }
    public c():void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "CountdownManager"
        // const-string: "Stopping countdowns..."
        // field-ref: com.applovin.impl.adview.k->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.k->d:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.applovin.impl.adview.k->b:android.os.Handler
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
}
