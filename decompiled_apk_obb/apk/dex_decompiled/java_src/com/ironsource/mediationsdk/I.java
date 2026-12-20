package com.ironsource.mediationsdk;
// from classes2.dex
public final class I {
    java.util.concurrent.ConcurrentHashMap a;
    java.lang.String b;
    com.ironsource.mediationsdk.G c;
    private java.lang.String d;
    private final java.util.List e;
    private final int f;
    private final java.util.Timer g;

    public <init>(java.util.List, int):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: ""
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.Timer
        // field-ref: com.ironsource.mediationsdk.I->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.I->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.I->e:java.util.List
        // field-ref: com.ironsource.mediationsdk.I->f:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Timer.<init>():void
    }
    private c():boolean {
        // registers=3, insnsUnits=25, instructions=18, tries=1
        // field-ref: com.ironsource.mediationsdk.I->c:com.ironsource.mediationsdk.G
        // field-ref: com.ironsource.mediationsdk.G->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private d():void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.V
        // field-ref: com.ironsource.mediationsdk.I->c:com.ironsource.mediationsdk.G
        // invoke: com.ironsource.mediationsdk.I.a():java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.V.d():void
    }
    public final a():java.util.concurrent.CopyOnWriteArrayList {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.I->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.I->b:java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
    }
    public final a(com.ironsource.mediationsdk.G):void {
        // registers=4, insnsUnits=22, instructions=13, tries=1
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.I->c:com.ironsource.mediationsdk.G
        // field-ref: com.ironsource.mediationsdk.I->c:com.ironsource.mediationsdk.G
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.G.d():void
    }
    public final a(java.util.concurrent.CopyOnWriteArrayList, java.lang.String):void {
        // registers=7, insnsUnits=107, instructions=48, tries=0
        // const-string: "updating new  waterfall with id "
        // const-string: "ad from previous waterfall "
        // const-string: " is still showing - the current waterfall "
        // const-string: " will be deleted instead"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.I$1
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.I->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.I->f:int
        // field-ref: com.ironsource.mediationsdk.I->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.I->b:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.I.d():void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.I.c():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.I$1.<init>(com.ironsource.mediationsdk.I, java.lang.String):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    public final b():boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.I->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.size():int
    }
    public final b(com.ironsource.mediationsdk.G):boolean {
        // registers=7, insnsUnits=122, instructions=67, tries=1
        // const-string: ""
        // const-string: " does not support load while show and will not be added to the auction request"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.I->c:com.ironsource.mediationsdk.G
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_NETWORK:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.mediationsdk.I->c:com.ironsource.mediationsdk.G
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->NONE:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.mediationsdk.I->e:java.util.List
        // field-ref: com.ironsource.mediationsdk.I->c:com.ironsource.mediationsdk.G
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.G.c():com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: com.ironsource.mediationsdk.G.k():java.lang.String
        // invoke: com.ironsource.mediationsdk.G.k():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.G.c():com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: com.ironsource.mediationsdk.G.l():java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.G.l():java.lang.String
        // invoke: com.ironsource.mediationsdk.G.l():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.G.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
    }
}
