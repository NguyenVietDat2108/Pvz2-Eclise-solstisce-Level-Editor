package com.iab.omid.library.adcolony.walking.a;
// SourceFile: SourceFile from classes2.dex
public class c implements com.iab.omid.library.adcolony.walking.a.b$a {
    private final java.util.concurrent.BlockingQueue a;
    private final java.util.concurrent.ThreadPoolExecutor b;
    private final java.util.ArrayDeque c;
    private com.iab.omid.library.adcolony.walking.a.b d;

    public <init>():void {
        // registers=9, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->c:java.util.ArrayDeque
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->d:com.iab.omid.library.adcolony.walking.a.b
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->a:java.util.concurrent.BlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->b:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
    }
    private a():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.iab.omid.library.adcolony.walking.a.b
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->c:java.util.ArrayDeque
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->d:com.iab.omid.library.adcolony.walking.a.b
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->b:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.util.ArrayDeque.poll():java.lang.Object
        // invoke: com.iab.omid.library.adcolony.walking.a.b.a(java.util.concurrent.ThreadPoolExecutor):void
    }
    public a(com.iab.omid.library.adcolony.walking.a.b):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->d:com.iab.omid.library.adcolony.walking.a.b
        // invoke: com.iab.omid.library.adcolony.walking.a.c.a():void
    }
    public b(com.iab.omid.library.adcolony.walking.a.b):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->c:java.util.ArrayDeque
        // field-ref: com.iab.omid.library.adcolony.walking.a.c->d:com.iab.omid.library.adcolony.walking.a.b
        // invoke: com.iab.omid.library.adcolony.walking.a.b.a(com.iab.omid.library.adcolony.walking.a.b$a):void
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: com.iab.omid.library.adcolony.walking.a.c.a():void
    }
}
