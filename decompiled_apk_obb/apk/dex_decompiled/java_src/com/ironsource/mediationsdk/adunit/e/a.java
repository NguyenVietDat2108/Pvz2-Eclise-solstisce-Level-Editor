package com.ironsource.mediationsdk.adunit.e;
// from classes2.dex
public final class a {
    java.util.concurrent.ConcurrentHashMap a;
    public java.lang.String b;
    private java.lang.String c;
    private com.ironsource.mediationsdk.adunit.d.a.c d;
    private final java.util.List e;
    private final int f;
    private final java.util.Timer g;
    private com.ironsource.mediationsdk.adunit.e.b h;
    private final int i;

    public <init>(java.util.List, int, com.ironsource.mediationsdk.adunit.e.b):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // const-string: ""
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.Timer
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->i:int
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->e:java.util.List
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->f:int
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->h:com.ironsource.mediationsdk.adunit.e.b
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Timer.<init>():void
    }
    private b():void {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.o():void
    }
    private c():boolean {
        // registers=3, insnsUnits=35, instructions=23, tries=1
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.p():boolean
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.n():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private d():void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.adunit.d.a.c
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // invoke: com.ironsource.mediationsdk.adunit.e.a.a():java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.o():void
    }
    public final a():java.util.concurrent.CopyOnWriteArrayList {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->b:java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
    }
    public final a(com.ironsource.mediationsdk.adunit.c.b.a$a, java.util.concurrent.CopyOnWriteArrayList, java.lang.String):void {
        // registers=7, insnsUnits=142, instructions=65, tries=0
        // const-string: "updating new  waterfall with id "
        // const-string: "ad from previous waterfall "
        // const-string: " is still showing - the current waterfall "
        // const-string: " will be deleted instead"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.e.a$1
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.c.b.a$a->d:com.ironsource.mediationsdk.adunit.c.b.a$a
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->f:int
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->h:com.ironsource.mediationsdk.adunit.e.b
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.e.a.d():void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.adunit.e.a.c():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.e.a$1.<init>(com.ironsource.mediationsdk.adunit.e.a, java.lang.String):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.size():int
        // invoke: java.util.concurrent.ConcurrentHashMap.size():int
        // invoke: com.ironsource.mediationsdk.adunit.e.b.a(int):void
    }
    public final a(com.ironsource.mediationsdk.adunit.d.a.c):void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // invoke: com.ironsource.mediationsdk.adunit.e.a.b():void
    }
    public final a(com.ironsource.mediationsdk.adunit.c.b.a$a, java.lang.String, java.lang.String, com.ironsource.mediationsdk.LoadWhileShowSupportState):boolean {
        // registers=7, insnsUnits=88, instructions=47, tries=1
        // const-string: " does not support load while show and will not be added to the auction request"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.adunit.c.b.a$a->d:com.ironsource.mediationsdk.adunit.c.b.a$a
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_NETWORK:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->NONE:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->e:java.util.List
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->d:com.ironsource.mediationsdk.adunit.d.a.c
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.p():boolean
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.k():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.m():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
    }
}
