package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class y {
    private final com.google.obf.y$a a;
    private final boolean b;
    private final long c;
    private final long d;
    private long e;
    private long f;
    private long g;
    private boolean h;
    private long i;
    private long j;
    private long k;

    public <init>():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.obf.y.<init>(float, boolean):void
    }
    private <init>(float, boolean):void {
        // registers=5, insnsUnits=46, instructions=24, tries=0
        // field-ref: com.google.obf.y->b:boolean
        // field-ref: com.google.obf.y->a:com.google.obf.y$a
        // field-ref: com.google.obf.y->c:long
        // field-ref: com.google.obf.y->d:long
        // field-ref: com.google.obf.y->a:com.google.obf.y$a
        // field-ref: com.google.obf.y->c:long
        // field-ref: com.google.obf.y->d:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.y$a.a():com.google.obf.y$a
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.y.a(android.content.Context):float
        // invoke: com.google.obf.y.<init>(float, boolean):void
    }
    private static a(android.content.Context):float {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getRefreshRate():float
    }
    private static a(long, long, long):long {
        // registers=11, insnsUnits=27, instructions=19, tries=0
    }
    private b(long, long):boolean {
        // registers=7, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.obf.y->j:long
        // field-ref: com.google.obf.y->i:long
        // invoke: java.lang.Math.abs(long):long
    }
    public a(long, long):long {
        // registers=15, insnsUnits=116, instructions=65, tries=0
        // field-ref: com.google.obf.y->h:boolean
        // field-ref: com.google.obf.y->e:long
        // field-ref: com.google.obf.y->k:long
        // field-ref: com.google.obf.y->k:long
        // field-ref: com.google.obf.y->g:long
        // field-ref: com.google.obf.y->f:long
        // field-ref: com.google.obf.y->k:long
        // field-ref: com.google.obf.y->j:long
        // field-ref: com.google.obf.y->f:long
        // field-ref: com.google.obf.y->h:boolean
        // field-ref: com.google.obf.y->i:long
        // field-ref: com.google.obf.y->j:long
        // field-ref: com.google.obf.y->h:boolean
        // field-ref: com.google.obf.y->h:boolean
        // field-ref: com.google.obf.y->j:long
        // field-ref: com.google.obf.y->i:long
        // field-ref: com.google.obf.y->k:long
        // field-ref: com.google.obf.y->h:boolean
        // field-ref: com.google.obf.y->e:long
        // field-ref: com.google.obf.y->g:long
        // field-ref: com.google.obf.y->a:com.google.obf.y$a
        // field-ref: com.google.obf.y$a->a:long
        // field-ref: com.google.obf.y->a:com.google.obf.y$a
        // field-ref: com.google.obf.y$a->a:long
        // field-ref: com.google.obf.y->c:long
        // field-ref: com.google.obf.y->d:long
        // invoke: com.google.obf.y.b(long, long):boolean
        // invoke: com.google.obf.y.b(long, long):boolean
        // invoke: com.google.obf.y.c():void
        // invoke: com.google.obf.y.a(long, long, long):long
    }
    public a():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.obf.y->h:boolean
        // field-ref: com.google.obf.y->b:boolean
        // field-ref: com.google.obf.y->a:com.google.obf.y$a
        // invoke: com.google.obf.y$a.b():void
    }
    public b():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.y->b:boolean
        // field-ref: com.google.obf.y->a:com.google.obf.y$a
        // invoke: com.google.obf.y$a.c():void
    }
    protected c():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
