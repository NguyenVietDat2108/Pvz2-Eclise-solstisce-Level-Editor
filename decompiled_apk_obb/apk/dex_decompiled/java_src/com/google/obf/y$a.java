package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class y$a implements android.os.Handler$Callback, android.view.Choreographer$FrameCallback {
    private static final com.google.obf.y$a b;
    public long a;
    private final android.os.Handler c;
    private final android.os.HandlerThread d;
    private android.view.Choreographer e;
    private int f;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.obf.y$a
        // field-ref: com.google.obf.y$a->b:com.google.obf.y$a
        // invoke: com.google.obf.y$a.<init>():void
    }
    private <init>():void {
        // registers=3, insnsUnits=31, instructions=14, tries=0
        // const-string: "ChoreographerOwner:Handler"
        // type-ref: android.os.HandlerThread
        // type-ref: android.os.Handler
        // field-ref: com.google.obf.y$a->d:android.os.HandlerThread
        // field-ref: com.google.obf.y$a->c:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public static a():com.google.obf.y$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.y$a->b:com.google.obf.y$a
    }
    private d():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.y$a->e:android.view.Choreographer
        // invoke: android.view.Choreographer.getInstance():android.view.Choreographer
    }
    private e():void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.y$a->f:int
        // field-ref: com.google.obf.y$a->f:int
        // field-ref: com.google.obf.y$a->e:android.view.Choreographer
        // invoke: android.view.Choreographer.postFrameCallback(android.view.Choreographer$FrameCallback):void
    }
    private f():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.obf.y$a->f:int
        // field-ref: com.google.obf.y$a->f:int
        // field-ref: com.google.obf.y$a->e:android.view.Choreographer
        // field-ref: com.google.obf.y$a->a:long
        // invoke: android.view.Choreographer.removeFrameCallback(android.view.Choreographer$FrameCallback):void
    }
    public b():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.y$a->c:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public c():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.y$a->c:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public doFrame(long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.y$a->a:long
        // field-ref: com.google.obf.y$a->e:android.view.Choreographer
        // invoke: android.view.Choreographer.postFrameCallbackDelayed(android.view.Choreographer$FrameCallback, long):void
    }
    public handleMessage(android.os.Message):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: android.os.Message->what:int
        // invoke: com.google.obf.y$a.f():void
        // invoke: com.google.obf.y$a.e():void
        // invoke: com.google.obf.y$a.d():void
    }
}
