package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class cl implements com.google.obf.aj {
    private static final long d;
    private static final long e;
    private static final long f;
    final android.util.SparseArray a;
    final android.util.SparseBooleanArray b;
    com.google.obf.cf c;
    private final com.google.obf.cj g;
    private final int h;
    private final com.google.obf.dw i;
    private final com.google.obf.dv j;
    private final android.util.SparseIntArray k;
    private com.google.obf.al l;
    private boolean m;
    private int n;

    static <clinit>():void {
        // registers=2, insnsUnits=28, instructions=16, tries=0
        // const-string: "AC-3"
        // const-string: "EAC3"
        // const-string: "HEVC"
        // field-ref: com.google.obf.cl->d:long
        // field-ref: com.google.obf.cl->e:long
        // field-ref: com.google.obf.cl->f:long
        // invoke: com.google.obf.ea.c(java.lang.String):int
        // invoke: com.google.obf.ea.c(java.lang.String):int
        // invoke: com.google.obf.ea.c(java.lang.String):int
    }
    public <init>():void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.obf.cj
        // invoke: com.google.obf.cj.<init>(long):void
        // invoke: com.google.obf.cl.<init>(com.google.obf.cj):void
    }
    public <init>(com.google.obf.cj):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.cl.<init>(com.google.obf.cj, int):void
    }
    public <init>(com.google.obf.cj, int):void {
        // registers=3, insnsUnits=51, instructions=23, tries=0
        // type-ref: com.google.obf.dw
        // type-ref: com.google.obf.dv
        // type-ref: byte[]
        // type-ref: android.util.SparseArray
        // type-ref: android.util.SparseBooleanArray
        // type-ref: android.util.SparseIntArray
        // field-ref: com.google.obf.cl->g:com.google.obf.cj
        // field-ref: com.google.obf.cl->h:int
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->a:android.util.SparseArray
        // field-ref: com.google.obf.cl->b:android.util.SparseBooleanArray
        // field-ref: com.google.obf.cl->k:android.util.SparseIntArray
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.dw.<init>(int):void
        // invoke: com.google.obf.dv.<init>(byte[]):void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.util.SparseBooleanArray.<init>():void
        // invoke: android.util.SparseIntArray.<init>():void
        // invoke: com.google.obf.cl.f():void
    }
    static a(com.google.obf.cl):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cl->h:int
    }
    static a():long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cl->d:long
    }
    static a(com.google.obf.cl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cl->m:boolean
    }
    static b(com.google.obf.cl):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.cl->n:int
        // field-ref: com.google.obf.cl->n:int
    }
    static c(com.google.obf.cl):com.google.obf.cj {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cl->g:com.google.obf.cj
    }
    static d():long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cl->e:long
    }
    static d(com.google.obf.cl):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cl->m:boolean
    }
    static e():long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cl->f:long
    }
    private f():void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.obf.cl$a
        // field-ref: com.google.obf.cl->b:android.util.SparseBooleanArray
        // field-ref: com.google.obf.cl->a:android.util.SparseArray
        // field-ref: com.google.obf.cl->a:android.util.SparseArray
        // field-ref: com.google.obf.cl->c:com.google.obf.cf
        // field-ref: com.google.obf.cl->n:int
        // invoke: android.util.SparseBooleanArray.clear():void
        // invoke: android.util.SparseArray.clear():void
        // invoke: com.google.obf.cl$a.<init>(com.google.obf.cl):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    public a(com.google.obf.ak, com.google.obf.ao):int {
        // registers=12, insnsUnits=277, instructions=140, tries=0
        // type-ref: com.google.obf.cl$d
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->j:com.google.obf.dv
        // field-ref: com.google.obf.cl->h:int
        // field-ref: com.google.obf.cl->k:android.util.SparseIntArray
        // field-ref: com.google.obf.cl->k:android.util.SparseIntArray
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->a:android.util.SparseArray
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->l:com.google.obf.al
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // invoke: com.google.obf.dw.d():int
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.d():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.obf.dw.a(byte[], int):void
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.c():int
        // invoke: com.google.obf.ak.a(byte[], int, int):int
        // invoke: com.google.obf.dw.b(int):void
        // invoke: com.google.obf.dw.c():int
        // invoke: com.google.obf.dw.d():int
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.dw.a(com.google.obf.dv, int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.c(int):int
        // invoke: android.util.SparseIntArray.get(int, int):int
        // invoke: android.util.SparseIntArray.put(int, int):void
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dw.f():int
        // invoke: com.google.obf.dw.d(int):void
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.google.obf.cl$d.a():void
        // invoke: com.google.obf.dw.b(int):void
        // invoke: com.google.obf.cl$d.a(com.google.obf.dw, boolean, com.google.obf.al):void
        // invoke: com.google.obf.dw.d():int
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dw.b(int):void
        // invoke: com.google.obf.dw.c(int):void
    }
    public a(com.google.obf.al):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.cl->l:com.google.obf.al
        // field-ref: com.google.obf.aq->f:com.google.obf.aq
        // invoke: com.google.obf.al.a(com.google.obf.aq):void
    }
    public a(com.google.obf.ak):boolean {
        // registers=8, insnsUnits=40, instructions=24, tries=0
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // invoke: com.google.obf.ak.c(byte[], int, int):void
        // invoke: com.google.obf.ak.b(int):void
    }
    public b():void {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // field-ref: com.google.obf.cl->g:com.google.obf.cj
        // field-ref: com.google.obf.cl->i:com.google.obf.dw
        // field-ref: com.google.obf.cl->k:android.util.SparseIntArray
        // invoke: com.google.obf.cj.a():void
        // invoke: com.google.obf.dw.a():void
        // invoke: android.util.SparseIntArray.clear():void
        // invoke: com.google.obf.cl.f():void
    }
    public c():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
