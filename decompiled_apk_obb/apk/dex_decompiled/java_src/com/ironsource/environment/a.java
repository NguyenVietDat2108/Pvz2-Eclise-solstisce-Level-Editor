package com.ironsource.environment;
// from classes2.dex
public final class a extends java.lang.Thread {
    private static final com.ironsource.environment.b d;
    private static final com.ironsource.environment.i e;
    com.ironsource.environment.b a;
    boolean b;
    boolean c;
    private com.ironsource.environment.i f;
    private final android.os.Handler g;
    private final int h;
    private java.lang.String i;
    private int j;
    private int k;
    private int l;
    private final java.lang.Runnable m;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.ironsource.environment.a$1
        // type-ref: com.ironsource.environment.a$2
        // field-ref: com.ironsource.environment.a->d:com.ironsource.environment.b
        // field-ref: com.ironsource.environment.a->e:com.ironsource.environment.i
        // invoke: com.ironsource.environment.a$1.<init>():void
        // invoke: com.ironsource.environment.a$2.<init>():void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=48, instructions=24, tries=0
        // const-string: ""
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.environment.a$3
        // field-ref: com.ironsource.environment.a->d:com.ironsource.environment.b
        // field-ref: com.ironsource.environment.a->a:com.ironsource.environment.b
        // field-ref: com.ironsource.environment.a->e:com.ironsource.environment.i
        // field-ref: com.ironsource.environment.a->f:com.ironsource.environment.i
        // field-ref: com.ironsource.environment.a->g:android.os.Handler
        // field-ref: com.ironsource.environment.a->i:java.lang.String
        // field-ref: com.ironsource.environment.a->b:boolean
        // field-ref: com.ironsource.environment.a->c:boolean
        // field-ref: com.ironsource.environment.a->j:int
        // field-ref: com.ironsource.environment.a->k:int
        // field-ref: com.ironsource.environment.a->l:int
        // field-ref: com.ironsource.environment.a->m:java.lang.Runnable
        // field-ref: com.ironsource.environment.a->h:int
        // invoke: java.lang.Thread.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.environment.a$3.<init>(com.ironsource.environment.a):void
    }
    static a(com.ironsource.environment.a):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.a->j:int
    }
    static a(com.ironsource.environment.a, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.a->j:int
    }
    public final run():void {
        // registers=6, insnsUnits=132, instructions=66, tries=1
        // const-string: "|ANR-ANRHandler|"
        // const-string: "ANRHandler"
        // const-string: "An ANR was detected but ignored because the debugger is connected (you can prevent this with setIgnoreDebugger(true))"
        // const-string: "ANR"
        // type-ref: com.ironsource.environment.c
        // field-ref: com.ironsource.environment.a->l:int
        // field-ref: com.ironsource.environment.a->k:int
        // field-ref: com.ironsource.environment.a->j:int
        // field-ref: com.ironsource.environment.a->g:android.os.Handler
        // field-ref: com.ironsource.environment.a->m:java.lang.Runnable
        // field-ref: com.ironsource.environment.a->h:int
        // field-ref: com.ironsource.environment.a->j:int
        // field-ref: com.ironsource.environment.a->c:boolean
        // field-ref: com.ironsource.environment.a->j:int
        // field-ref: com.ironsource.environment.a->j:int
        // field-ref: com.ironsource.environment.a->l:int
        // field-ref: com.ironsource.environment.a->l:int
        // field-ref: com.ironsource.environment.a->a:com.ironsource.environment.b
        // field-ref: com.ironsource.environment.e->c:java.lang.String
        // field-ref: com.ironsource.environment.e->c:java.lang.String
        // field-ref: com.ironsource.environment.e->c:java.lang.String
        // field-ref: com.ironsource.environment.a->l:int
        // field-ref: com.ironsource.environment.a->f:com.ironsource.environment.i
        // field-ref: com.ironsource.environment.a->l:int
        // field-ref: com.ironsource.environment.a->k:int
        // field-ref: com.ironsource.environment.a->a:com.ironsource.environment.b
        // invoke: com.ironsource.environment.a.setName(java.lang.String):void
        // invoke: com.ironsource.environment.a.isInterrupted():boolean
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: android.os.Debug.isDebuggerConnected():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.environment.b.a():void
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.environment.c.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.environment.c.d():void
        // invoke: com.ironsource.environment.i.a(java.lang.InterruptedException):void
        // invoke: com.ironsource.environment.b.b():void
    }
}
