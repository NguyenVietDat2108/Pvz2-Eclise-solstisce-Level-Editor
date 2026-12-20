package com.ironsource.environment.c;
// from classes2.dex
public final class a {
    public java.util.concurrent.ConcurrentHashMap a;
    java.util.concurrent.atomic.AtomicBoolean b;
    java.util.concurrent.atomic.AtomicBoolean c;

    private <init>():void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.environment.c.a->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.environment.c.a->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.environment.c.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    <init>(byte):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.environment.c.a.<init>():void
    }
    private a(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=6, tries=1
        // field-ref: com.ironsource.environment.c.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private b(android.content.Context):void {
        // registers=4, insnsUnits=40, instructions=20, tries=1
        // type-ref: java.lang.Thread
        // type-ref: com.ironsource.environment.c.a$2
        // field-ref: com.ironsource.environment.c.a->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.environment.c.a->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.environment.c.a->b:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.ironsource.environment.c.a$2.<init>(com.ironsource.environment.c.a, android.content.Context):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    private b(java.lang.String):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=1
        // field-ref: com.ironsource.environment.c.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public a(android.content.Context):void {
        // registers=5, insnsUnits=372, instructions=174, tries=0
        // const-string: "asid"
        // const-string: "lang"
        // const-string: "tz"
        // const-string: "none"
        // const-string: "connt"
        // const-string: "vpn"
        // const-string: "icc"
        // const-string: "vol"
        // const-string: "dfs"
        // const-string: "scrnw"
        // const-string: "scrnh"
        // const-string: "ltime"
        // const-string: "tzoff"
        // const-string: "mcc"
        // const-string: "mnc"
        // const-string: "sdcrd"
        // const-string: "chrg"
        // const-string: "chrgt"
        // const-string: "apm"
        // const-string: "owp"
        // const-string: "rt"
        // const-string: "sscl"
        // const-string: "bat"
        // const-string: "lpm"
        // const-string: "apor"
        // const-string: "ua"
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.ironsource.environment.c.a.b(android.content.Context):void
        // invoke: com.ironsource.environment.h.C(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.c.a.b(java.lang.String):boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.c():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.c.a.a(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.c.a.c(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.k(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.m(android.content.Context):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.p():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.k():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.l():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.a():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.b():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.a$1.c(android.content.Context):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.a$1.d(android.content.Context):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.d():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.f(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.g(android.content.Context):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.h(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.i(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.j():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.o():float
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.w(android.content.Context):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.x(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.o(android.content.Context):java.lang.String
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.r():java.lang.String
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
    }
    public a(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=35, instructions=20, tries=1
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.environment.c.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
