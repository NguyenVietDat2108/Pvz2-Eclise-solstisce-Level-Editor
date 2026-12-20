package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class v extends com.google.obf.x {
    private final com.google.obf.u$a[] a;
    private int[] b;
    private int[] c;
    private com.google.obf.u$a d;
    private int e;
    private long f;

    public <init>(com.google.obf.u[]):void {
        // registers=5, insnsUnits=26, instructions=15, tries=0
        // type-ref: com.google.obf.u$a[]
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // invoke: com.google.obf.x.<init>():void
        // invoke: com.google.obf.u.a():com.google.obf.u$a
    }
    private a(com.google.obf.u$a):void {
        // registers=3, insnsUnits=11, instructions=6, tries=1
        // type-ref: com.google.obf.g
        // invoke: com.google.obf.u$a.b():void
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
    }
    private b(long):long {
        // registers=8, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // field-ref: com.google.obf.v->e:int
        // invoke: com.google.obf.u$a.b(int):long
        // invoke: com.google.obf.v.a(long):void
    }
    protected final a(long, com.google.obf.r, com.google.obf.t):int {
        // registers=11, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // field-ref: com.google.obf.v->e:int
        // invoke: com.google.obf.u$a.a(int, long, com.google.obf.r, com.google.obf.t):int
    }
    protected a(int, long, boolean):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.v->b:int[]
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // field-ref: com.google.obf.v->c:int[]
        // field-ref: com.google.obf.v->e:int
        // invoke: com.google.obf.v.e(long):long
        // invoke: com.google.obf.u$a.a(int, long):void
        // invoke: com.google.obf.v.a(long):void
    }
    protected abstract a(long):void {
    }
    protected abstract a(long, long, boolean):void {
    }
    protected abstract a(com.google.obf.q):boolean {
    }
    protected final b(int):com.google.obf.q {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.v->b:int[]
        // field-ref: com.google.obf.v->c:int[]
        // invoke: com.google.obf.u$a.a(int):com.google.obf.q
    }
    protected final b(long, long):void {
        // registers=13, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // field-ref: com.google.obf.v->e:int
        // invoke: com.google.obf.v.e(long):long
        // invoke: com.google.obf.u$a.b(int, long):boolean
        // invoke: com.google.obf.v.b(long):long
        // invoke: com.google.obf.v.a(long, long, boolean):void
    }
    protected final c(long):boolean {
        // registers=21, insnsUnits=136, instructions=81, tries=1
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: com.google.obf.g
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.v->f:long
        // field-ref: com.google.obf.v->b:int[]
        // field-ref: com.google.obf.v->c:int[]
        // invoke: com.google.obf.u$a.a(long):boolean
        // invoke: com.google.obf.u$a.c():int
        // invoke: com.google.obf.u$a.c():int
        // invoke: com.google.obf.u$a.a(int):com.google.obf.q
        // invoke: com.google.obf.v.a(com.google.obf.q):boolean
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
    }
    protected d(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // invoke: com.google.obf.v.e(long):long
        // invoke: com.google.obf.u$a.b(long):void
        // invoke: com.google.obf.v.b(long):long
    }
    protected e(long):long {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected g():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // field-ref: com.google.obf.v->e:int
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // invoke: com.google.obf.u$a.c(int):void
    }
    protected q():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // invoke: com.google.obf.u$a.d():long
    }
    protected r():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.v->f:long
    }
    protected s():void {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.google.obf.v->d:com.google.obf.u$a
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // invoke: com.google.obf.v.a(com.google.obf.u$a):void
        // invoke: com.google.obf.v.a(com.google.obf.u$a):void
    }
    protected t():void {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // field-ref: com.google.obf.v->a:com.google.obf.u$a[]
        // invoke: com.google.obf.u$a.e():void
    }
    protected final u():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.obf.v->c:int[]
    }
}
