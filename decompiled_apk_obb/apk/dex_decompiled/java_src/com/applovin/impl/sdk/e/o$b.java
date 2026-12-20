package com.applovin.impl.sdk.e;
// from classes.dex
class o$b implements java.util.concurrent.ThreadFactory {
    final com.applovin.impl.sdk.e.o a;
    private final java.lang.String b;

    <init>(com.applovin.impl.sdk.e.o, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.o$b->a:com.applovin.impl.sdk.e.o
        // field-ref: com.applovin.impl.sdk.e.o$b->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=4, insnsUnits=64, instructions=28, tries=0
        // const-string: "AppLovinSdk:"
        // const-string: ":"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Thread
        // type-ref: com.applovin.impl.sdk.e.o$b$1
        // field-ref: com.applovin.impl.sdk.e.o$b->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.e.o$b->a:com.applovin.impl.sdk.e.o
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.o):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.shortenKey(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.Thread.setDaemon(boolean):void
        // invoke: java.lang.Thread.setPriority(int):void
        // invoke: com.applovin.impl.sdk.e.o$b$1.<init>(com.applovin.impl.sdk.e.o$b):void
        // invoke: java.lang.Thread.setUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
    }
}
