package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class dh {
    private final java.util.concurrent.ExecutorService a;
    private com.google.obf.dh$b b;
    private boolean c;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.dh->a:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.ea.a(java.lang.String):java.util.concurrent.ExecutorService
    }
    static a(com.google.obf.dh, com.google.obf.dh$b):com.google.obf.dh$b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.dh->b:com.google.obf.dh$b
    }
    static a(com.google.obf.dh, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.dh->c:boolean
    }
    public a(android.os.Looper, com.google.obf.dh$c, com.google.obf.dh$a):void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.obf.dh$b
        // field-ref: com.google.obf.dh->c:boolean
        // field-ref: com.google.obf.dh->c:boolean
        // field-ref: com.google.obf.dh->b:com.google.obf.dh$b
        // field-ref: com.google.obf.dh->a:java.util.concurrent.ExecutorService
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dh$b.<init>(com.google.obf.dh, android.os.Looper, com.google.obf.dh$c, com.google.obf.dh$a):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
    public a(com.google.obf.dh$c, com.google.obf.dh$a):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dh.a(android.os.Looper, com.google.obf.dh$c, com.google.obf.dh$a):void
    }
    public a(java.lang.Runnable):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // field-ref: com.google.obf.dh->c:boolean
        // field-ref: com.google.obf.dh->a:java.util.concurrent.ExecutorService
        // field-ref: com.google.obf.dh->a:java.util.concurrent.ExecutorService
        // invoke: com.google.obf.dh.b():void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
    }
    public a():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.dh->c:boolean
    }
    public b():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.dh->c:boolean
        // field-ref: com.google.obf.dh->b:com.google.obf.dh$b
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dh$b.a():void
    }
}
