package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class dh$b extends android.os.Handler implements java.lang.Runnable {
    final com.google.obf.dh a;
    private final com.google.obf.dh$c b;
    private final com.google.obf.dh$a c;
    private java.lang.Thread d;

    public <init>(com.google.obf.dh, android.os.Looper, com.google.obf.dh$c, com.google.obf.dh$a):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.dh$b->a:com.google.obf.dh
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: com.google.obf.dh$b->c:com.google.obf.dh$a
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private b():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.obf.dh$b->a:com.google.obf.dh
        // field-ref: com.google.obf.dh$b->a:com.google.obf.dh
        // invoke: com.google.obf.dh.a(com.google.obf.dh, boolean):boolean
        // invoke: com.google.obf.dh.a(com.google.obf.dh, com.google.obf.dh$b):com.google.obf.dh$b
    }
    public a():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: com.google.obf.dh$b->d:java.lang.Thread
        // field-ref: com.google.obf.dh$b->d:java.lang.Thread
        // invoke: com.google.obf.dh$c.a():void
        // invoke: java.lang.Thread.interrupt():void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=57, instructions=30, tries=0
        // type-ref: java.io.IOException
        // type-ref: java.lang.Error
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: com.google.obf.dh$b->c:com.google.obf.dh$a
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.obf.dh$b->c:com.google.obf.dh$a
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.obf.dh$b->c:com.google.obf.dh$a
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: com.google.obf.dh$b.b():void
        // invoke: com.google.obf.dh$c.b():boolean
        // invoke: com.google.obf.dh$a.b(com.google.obf.dh$c):void
        // invoke: com.google.obf.dh$a.a(com.google.obf.dh$c, java.io.IOException):void
        // invoke: com.google.obf.dh$a.a(com.google.obf.dh$c):void
    }
    public run():void {
        // registers=6, insnsUnits=109, instructions=54, tries=1
        // const-string: "LoadTask"
        // const-string: ".load()"
        // const-string: "Unexpected error loading stream"
        // const-string: "Unexpected exception loading stream"
        // type-ref: com.google.obf.dh$d
        // field-ref: com.google.obf.dh$b->d:java.lang.Thread
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // field-ref: com.google.obf.dh$b->b:com.google.obf.dh$c
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.google.obf.dh$c.b():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: com.google.obf.dh$c.c():void
        // invoke: com.google.obf.dz.a():void
        // invoke: com.google.obf.dh$b.sendEmptyMessage(int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.obf.dh$b.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.obf.dh$d.<init>(java.lang.Exception):void
        // invoke: com.google.obf.dh$b.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.obf.dh$c.b():boolean
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dh$b.sendEmptyMessage(int):boolean
        // invoke: com.google.obf.dh$b.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
}
