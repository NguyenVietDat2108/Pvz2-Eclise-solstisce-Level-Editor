package com.vungle.warren.utility;
// SourceFile: SDKExecutors.java from classes2.dex
class SDKExecutors$NamedThreadFactory implements java.util.concurrent.ThreadFactory {
    private java.util.concurrent.atomic.AtomicInteger atomicInteger;
    private final java.lang.String name;
    private java.util.concurrent.ThreadFactory threadFactory;

    public <init>(java.lang.String):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory->threadFactory:java.util.concurrent.ThreadFactory
        // field-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory->atomicInteger:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory->name:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: "-th-"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory->threadFactory:java.util.concurrent.ThreadFactory
        // field-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory->name:java.lang.String
        // field-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory->atomicInteger:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
