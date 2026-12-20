package com.google.android.gms.common.util.concurrent;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class NumberedThreadFactory implements java.util.concurrent.ThreadFactory {
    private final java.lang.String zza;
    private final java.util.concurrent.atomic.AtomicInteger zzb;
    private final java.util.concurrent.ThreadFactory zzc;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "Name must not be null"
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.util.concurrent.NumberedThreadFactory->zzb:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.util.concurrent.NumberedThreadFactory->zzc:java.util.concurrent.ThreadFactory
        // field-ref: com.google.android.gms.common.util.concurrent.NumberedThreadFactory->zza:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=6, insnsUnits=55, instructions=25, tries=0
        // const-string: "["
        // const-string: "]"
        // type-ref: com.google.android.gms.common.util.concurrent.zza
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.util.concurrent.NumberedThreadFactory->zzc:java.util.concurrent.ThreadFactory
        // field-ref: com.google.android.gms.common.util.concurrent.NumberedThreadFactory->zza:java.lang.String
        // field-ref: com.google.android.gms.common.util.concurrent.NumberedThreadFactory->zzb:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.common.util.concurrent.zza.<init>(java.lang.Runnable, int):void
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
