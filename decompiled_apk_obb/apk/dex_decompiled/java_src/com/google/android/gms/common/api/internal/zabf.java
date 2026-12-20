package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zabf implements java.util.concurrent.Executor {
    private final android.os.Handler zaa;

    private <init>(android.os.Handler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabf->zaa:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    static zaa(android.os.Handler):java.util.concurrent.Executor {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabf
        // invoke: com.google.android.gms.common.api.internal.zabf.<init>(android.os.Handler):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabf->zaa:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
