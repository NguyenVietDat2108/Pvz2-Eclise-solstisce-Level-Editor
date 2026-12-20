package com.google.android.gms.common.util.concurrent;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class NamedThreadFactory implements java.util.concurrent.ThreadFactory {
    private final java.lang.String zza;
    private final java.util.concurrent.ThreadFactory zzb;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "Name must not be null"
        // field-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory->zzb:java.util.concurrent.ThreadFactory
        // field-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory->zza:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.common.util.concurrent.zza
        // field-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory->zzb:java.util.concurrent.ThreadFactory
        // field-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory->zza:java.lang.String
        // invoke: com.google.android.gms.common.util.concurrent.zza.<init>(java.lang.Runnable, int):void
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
