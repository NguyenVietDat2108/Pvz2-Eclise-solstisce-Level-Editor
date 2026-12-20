package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class bh implements com.google.obf.aj, com.google.obf.aq {
    private static final int a;
    private final com.google.obf.dw b;
    private final com.google.obf.dw c;
    private final com.google.obf.dw d;
    private final java.util.Stack e;
    private int g;
    private int h;
    private long i;
    private int j;
    private com.google.obf.dw k;
    private int l;
    private int m;
    private int n;
    private com.google.obf.al o;
    private com.google.obf.bh$a[] p;
    private boolean q;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "qt  "
        // field-ref: com.google.obf.bh->a:int
        // invoke: com.google.obf.ea.c(java.lang.String):int
    }
    public <init>():void {
        // registers=3, insnsUnits=40, instructions=18, tries=0
        // type-ref: com.google.obf.dw
        // type-ref: java.util.Stack
        // type-ref: com.google.obf.dw
        // type-ref: com.google.obf.dw
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.du->a:byte[]
        // field-ref: com.google.obf.bh->b:com.google.obf.dw
        // field-ref: com.google.obf.bh->c:com.google.obf.dw
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.dw.<init>(int):void
        // invoke: java.util.Stack.<init>():void
        // invoke: com.google.obf.dw.<init>(byte[]):void
        // invoke: com.google.obf.dw.<init>(int):void
        // invoke: com.google.obf.bh.d():void
    }
    private a(long):void {
        // registers=7, insnsUnits=76, instructions=38, tries=0
        // type-ref: com.google.obf.bc$a
        // type-ref: com.google.obf.bc$a
        // type-ref: com.google.obf.bc$a
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bc$a->aP:long
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bc$a->aO:int
        // field-ref: com.google.obf.bc->B:int
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->g:int
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->g:int
        // invoke: java.util.Stack.isEmpty():boolean
        // invoke: java.util.Stack.peek():java.lang.Object
        // invoke: java.util.Stack.pop():java.lang.Object
        // invoke: com.google.obf.bh.a(com.google.obf.bc$a):void
        // invoke: java.util.Stack.clear():void
        // invoke: java.util.Stack.isEmpty():boolean
        // invoke: java.util.Stack.peek():java.lang.Object
        // invoke: com.google.obf.bc$a.a(com.google.obf.bc$a):void
        // invoke: com.google.obf.bh.d():void
    }
    private a(com.google.obf.bc$a):void {
        // registers=13, insnsUnits=167, instructions=84, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.bc$a
        // type-ref: com.google.obf.bh$a
        // type-ref: com.google.obf.bh$a[]
        // type-ref: com.google.obf.bh$a[]
        // field-ref: com.google.obf.bc->az:int
        // field-ref: com.google.obf.bh->q:boolean
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // field-ref: com.google.obf.bc$a->aO:int
        // field-ref: com.google.obf.bc->D:int
        // field-ref: com.google.obf.bc->C:int
        // field-ref: com.google.obf.bh->q:boolean
        // field-ref: com.google.obf.bc->E:int
        // field-ref: com.google.obf.bc->F:int
        // field-ref: com.google.obf.bc->G:int
        // field-ref: com.google.obf.bn->a:int
        // field-ref: com.google.obf.bh->o:com.google.obf.al
        // field-ref: com.google.obf.bn->d:int
        // field-ref: com.google.obf.bk->l:com.google.obf.q
        // field-ref: com.google.obf.an->a:int
        // field-ref: com.google.obf.an->b:int
        // field-ref: com.google.obf.bh$a->c:com.google.obf.ar
        // field-ref: com.google.obf.bn->b:long[]
        // field-ref: com.google.obf.bh->p:com.google.obf.bh$a[]
        // field-ref: com.google.obf.bh->o:com.google.obf.al
        // field-ref: com.google.obf.bh->o:com.google.obf.al
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.obf.bc$a.d(int):com.google.obf.bc$b
        // invoke: com.google.obf.bd.a(com.google.obf.bc$b, boolean):com.google.obf.an
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.obf.bc$a.d(int):com.google.obf.bc$b
        // invoke: com.google.obf.bd.a(com.google.obf.bc$a, com.google.obf.bc$b, long, boolean):com.google.obf.bk
        // invoke: com.google.obf.bc$a.e(int):com.google.obf.bc$a
        // invoke: com.google.obf.bc$a.e(int):com.google.obf.bc$a
        // invoke: com.google.obf.bc$a.e(int):com.google.obf.bc$a
        // invoke: com.google.obf.bd.a(com.google.obf.bk, com.google.obf.bc$a):com.google.obf.bn
        // invoke: com.google.obf.al.d(int):com.google.obf.ar
        // invoke: com.google.obf.bh$a.<init>(com.google.obf.bk, com.google.obf.bn, com.google.obf.ar):void
        // invoke: com.google.obf.q.a(int):com.google.obf.q
        // invoke: com.google.obf.q.a(int, int):com.google.obf.q
        // invoke: com.google.obf.ar.a(com.google.obf.q):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.obf.al.f():void
        // invoke: com.google.obf.al.a(com.google.obf.aq):void
    }
    private static a(int):boolean {
        // registers=2, insnsUnits=69, instructions=37, tries=0
        // field-ref: com.google.obf.bc->R:int
        // field-ref: com.google.obf.bc->C:int
        // field-ref: com.google.obf.bc->S:int
        // field-ref: com.google.obf.bc->T:int
        // field-ref: com.google.obf.bc->am:int
        // field-ref: com.google.obf.bc->an:int
        // field-ref: com.google.obf.bc->ao:int
        // field-ref: com.google.obf.bc->Q:int
        // field-ref: com.google.obf.bc->ap:int
        // field-ref: com.google.obf.bc->aq:int
        // field-ref: com.google.obf.bc->ar:int
        // field-ref: com.google.obf.bc->as:int
        // field-ref: com.google.obf.bc->at:int
        // field-ref: com.google.obf.bc->O:int
        // field-ref: com.google.obf.bc->a:int
        // field-ref: com.google.obf.bc->az:int
    }
    private static a(com.google.obf.dw):boolean {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // field-ref: com.google.obf.bh->a:int
        // field-ref: com.google.obf.bh->a:int
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dw.m():int
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.m():int
    }
    private static b(int):boolean {
        // registers=2, insnsUnits=29, instructions=17, tries=0
        // field-ref: com.google.obf.bc->B:int
        // field-ref: com.google.obf.bc->D:int
        // field-ref: com.google.obf.bc->E:int
        // field-ref: com.google.obf.bc->F:int
        // field-ref: com.google.obf.bc->G:int
        // field-ref: com.google.obf.bc->P:int
    }
    private b(com.google.obf.ak):boolean {
        // registers=10, insnsUnits=182, instructions=96, tries=0
        // type-ref: com.google.obf.bc$a
        // type-ref: com.google.obf.dw
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.bh->h:int
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->h:int
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->h:int
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->h:int
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->k:com.google.obf.dw
        // field-ref: com.google.obf.bh->d:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.bh->k:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.bh->g:int
        // field-ref: com.google.obf.bh->k:com.google.obf.dw
        // field-ref: com.google.obf.bh->g:int
        // invoke: com.google.obf.ak.a(byte[], int, int, boolean):boolean
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dw.k():long
        // invoke: com.google.obf.dw.m():int
        // invoke: com.google.obf.ak.b(byte[], int, int):void
        // invoke: com.google.obf.dw.u():long
        // invoke: com.google.obf.bh.b(int):boolean
        // invoke: com.google.obf.ak.c():long
        // invoke: com.google.obf.bc$a.<init>(int, long):void
        // invoke: java.util.Stack.add(java.lang.Object):boolean
        // invoke: com.google.obf.bh.a(long):void
        // invoke: com.google.obf.bh.d():void
        // invoke: com.google.obf.bh.a(int):boolean
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dw.<init>(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private b(com.google.obf.ak, com.google.obf.ao):boolean {
        // registers=12, insnsUnits=103, instructions=57, tries=0
        // type-ref: com.google.obf.bc$a
        // type-ref: com.google.obf.bc$b
        // field-ref: com.google.obf.bh->i:long
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->k:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->h:int
        // field-ref: com.google.obf.bc->a:int
        // field-ref: com.google.obf.bh->k:com.google.obf.dw
        // field-ref: com.google.obf.bh->q:boolean
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->h:int
        // field-ref: com.google.obf.bh->k:com.google.obf.dw
        // field-ref: com.google.obf.ao->a:long
        // field-ref: com.google.obf.bh->g:int
        // invoke: com.google.obf.ak.c():long
        // invoke: com.google.obf.ak.b(byte[], int, int):void
        // invoke: com.google.obf.bh.a(com.google.obf.dw):boolean
        // invoke: java.util.Stack.isEmpty():boolean
        // invoke: java.util.Stack.peek():java.lang.Object
        // invoke: com.google.obf.bc$b.<init>(int, com.google.obf.dw):void
        // invoke: com.google.obf.bc$a.a(com.google.obf.bc$b):void
        // invoke: com.google.obf.ak.b(int):void
        // invoke: com.google.obf.ak.c():long
        // invoke: com.google.obf.bh.a(long):void
    }
    private c(com.google.obf.ak, com.google.obf.ao):int {
        // registers=15, insnsUnits=211, instructions=115, tries=0
        // field-ref: com.google.obf.bh->p:com.google.obf.bh$a[]
        // field-ref: com.google.obf.bh$a->c:com.google.obf.ar
        // field-ref: com.google.obf.bh$a->d:int
        // field-ref: com.google.obf.bh$a->b:com.google.obf.bn
        // field-ref: com.google.obf.bn->b:long[]
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh$a->b:com.google.obf.bn
        // field-ref: com.google.obf.bn->c:int[]
        // field-ref: com.google.obf.bh->l:int
        // field-ref: com.google.obf.bh$a->a:com.google.obf.bk
        // field-ref: com.google.obf.bk->p:int
        // field-ref: com.google.obf.bh->c:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.bh$a->a:com.google.obf.bk
        // field-ref: com.google.obf.bk->p:int
        // field-ref: com.google.obf.bh$a->a:com.google.obf.bk
        // field-ref: com.google.obf.bk->p:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->l:int
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.bh->c:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.bh->c:com.google.obf.dw
        // field-ref: com.google.obf.bh->c:com.google.obf.dw
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.bh->b:com.google.obf.dw
        // field-ref: com.google.obf.bh->b:com.google.obf.dw
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->l:int
        // field-ref: com.google.obf.bh->l:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->l:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.bh$a->b:com.google.obf.bn
        // field-ref: com.google.obf.bn->e:long[]
        // field-ref: com.google.obf.bh$a->b:com.google.obf.bn
        // field-ref: com.google.obf.bn->f:int[]
        // field-ref: com.google.obf.bh->l:int
        // field-ref: com.google.obf.bh$a->d:int
        // field-ref: com.google.obf.bh$a->d:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.ao->a:long
        // invoke: com.google.obf.bh.e():int
        // invoke: com.google.obf.ak.c():long
        // invoke: com.google.obf.ak.b(int):void
        // invoke: com.google.obf.ak.b(byte[], int, int):void
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dw.s():int
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.ar.a(com.google.obf.dw, int):void
        // invoke: com.google.obf.ar.a(com.google.obf.ak, int, boolean):int
        // invoke: com.google.obf.ar.a(com.google.obf.ak, int, boolean):int
        // invoke: com.google.obf.ar.a(long, int, int, int, byte[]):void
    }
    private d():void {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.google.obf.bh->g:int
        // field-ref: com.google.obf.bh->j:int
    }
    private e():int {
        // registers=8, insnsUnits=39, instructions=22, tries=0
        // field-ref: com.google.obf.bh->p:com.google.obf.bh$a[]
        // field-ref: com.google.obf.bh$a->d:int
        // field-ref: com.google.obf.bh$a->b:com.google.obf.bn
        // field-ref: com.google.obf.bn->a:int
        // field-ref: com.google.obf.bh$a->b:com.google.obf.bn
        // field-ref: com.google.obf.bn->b:long[]
    }
    public a(com.google.obf.ak, com.google.obf.ao):int {
        // registers=8, insnsUnits=48, instructions=28, tries=0
        // field-ref: com.google.obf.bh->g:int
        // field-ref: com.google.obf.bh->g:int
        // invoke: com.google.obf.bh.c(com.google.obf.ak, com.google.obf.ao):int
        // invoke: com.google.obf.bh.b(com.google.obf.ak, com.google.obf.ao):boolean
        // invoke: com.google.obf.bh.b(com.google.obf.ak):boolean
        // invoke: com.google.obf.ak.c():long
        // invoke: com.google.obf.bh.d():void
    }
    public a(com.google.obf.al):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.bh->o:com.google.obf.al
    }
    public a():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public a(com.google.obf.ak):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.bj.b(com.google.obf.ak):boolean
    }
    public b(long):long {
        // registers=9, insnsUnits=45, instructions=24, tries=0
        // field-ref: com.google.obf.bh->p:com.google.obf.bh$a[]
        // field-ref: com.google.obf.bh$a->b:com.google.obf.bn
        // field-ref: com.google.obf.bh->p:com.google.obf.bh$a[]
        // field-ref: com.google.obf.bh$a->d:int
        // field-ref: com.google.obf.bn->b:long[]
        // invoke: com.google.obf.bn.a(long):int
        // invoke: com.google.obf.bn.b(long):int
    }
    public b():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.bh->e:java.util.Stack
        // field-ref: com.google.obf.bh->j:int
        // field-ref: com.google.obf.bh->m:int
        // field-ref: com.google.obf.bh->n:int
        // field-ref: com.google.obf.bh->g:int
        // invoke: java.util.Stack.clear():void
    }
    public c():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
