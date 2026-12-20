package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class cd extends com.google.obf.cb {
    private boolean b;
    private final com.google.obf.ck c;
    private final boolean[] d;
    private final com.google.obf.cd$a e;
    private final com.google.obf.ch f;
    private final com.google.obf.ch g;
    private final com.google.obf.ch h;
    private long i;
    private long j;
    private final com.google.obf.dw k;

    public <init>(com.google.obf.ar, com.google.obf.ck, boolean, boolean):void {
        // registers=5, insnsUnits=52, instructions=25, tries=0
        // type-ref: boolean[]
        // type-ref: com.google.obf.cd$a
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.dw
        // field-ref: com.google.obf.cd->c:com.google.obf.ck
        // field-ref: com.google.obf.cd->d:boolean[]
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.cd->k:com.google.obf.dw
        // invoke: com.google.obf.cb.<init>(com.google.obf.ar):void
        // invoke: com.google.obf.cd$a.<init>(com.google.obf.ar, boolean, boolean):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.dw.<init>():void
    }
    private static a(com.google.obf.ch):com.google.obf.dv {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.google.obf.dv
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->a:byte[]
        // invoke: com.google.obf.du.a(byte[], int):int
        // invoke: com.google.obf.dv.<init>(byte[], int):void
        // invoke: com.google.obf.dv.b(int):void
    }
    private a(long, int, int, long):void {
        // registers=23, insnsUnits=259, instructions=125, tries=0
        // const-string: "video/avc"
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.cd->b:boolean
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->b:boolean
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->a:com.google.obf.ar
        // field-ref: com.google.obf.du$b->b:int
        // field-ref: com.google.obf.du$b->c:int
        // field-ref: com.google.obf.du$b->d:float
        // field-ref: com.google.obf.cd->b:boolean
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.cd->k:com.google.obf.dw
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.cd->k:com.google.obf.dw
        // field-ref: com.google.obf.cd->c:com.google.obf.ck
        // field-ref: com.google.obf.cd->k:com.google.obf.dw
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // invoke: com.google.obf.cd$a.a():boolean
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.ch.b():boolean
        // invoke: com.google.obf.ch.b():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.obf.cd.a(com.google.obf.ch):com.google.obf.dv
        // invoke: com.google.obf.du.a(com.google.obf.dv):com.google.obf.du$b
        // invoke: com.google.obf.cd.a(com.google.obf.ch):com.google.obf.dv
        // invoke: com.google.obf.du.b(com.google.obf.dv):com.google.obf.du$a
        // invoke: com.google.obf.q.a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, int, float):com.google.obf.q
        // invoke: com.google.obf.ar.a(com.google.obf.q):void
        // invoke: com.google.obf.cd$a.a(com.google.obf.du$b):void
        // invoke: com.google.obf.cd$a.a(com.google.obf.du$a):void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.b():boolean
        // invoke: com.google.obf.cd.a(com.google.obf.ch):com.google.obf.dv
        // invoke: com.google.obf.du.a(com.google.obf.dv):com.google.obf.du$b
        // invoke: com.google.obf.cd$a.a(com.google.obf.du$b):void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.b():boolean
        // invoke: com.google.obf.cd.a(com.google.obf.ch):com.google.obf.dv
        // invoke: com.google.obf.du.b(com.google.obf.dv):com.google.obf.du$a
        // invoke: com.google.obf.cd$a.a(com.google.obf.du$a):void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.du.a(byte[], int):int
        // invoke: com.google.obf.dw.a(byte[], int):void
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.ck.a(long, com.google.obf.dw):void
        // invoke: com.google.obf.cd$a.a(long, int):void
    }
    private a(long, int, long):void {
        // registers=13, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.google.obf.cd->b:boolean
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // invoke: com.google.obf.cd$a.a():boolean
        // invoke: com.google.obf.ch.a(int):void
        // invoke: com.google.obf.ch.a(int):void
        // invoke: com.google.obf.ch.a(int):void
        // invoke: com.google.obf.cd$a.a(long, int, long):void
    }
    private a(byte[], int, int):void {
        // registers=5, insnsUnits=33, instructions=15, tries=0
        // field-ref: com.google.obf.cd->b:boolean
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // invoke: com.google.obf.cd$a.a():boolean
        // invoke: com.google.obf.ch.a(byte[], int, int):void
        // invoke: com.google.obf.ch.a(byte[], int, int):void
        // invoke: com.google.obf.ch.a(byte[], int, int):void
        // invoke: com.google.obf.cd$a.a(byte[], int, int):void
    }
    public a():void {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // field-ref: com.google.obf.cd->d:boolean[]
        // field-ref: com.google.obf.cd->f:com.google.obf.ch
        // field-ref: com.google.obf.cd->g:com.google.obf.ch
        // field-ref: com.google.obf.cd->h:com.google.obf.ch
        // field-ref: com.google.obf.cd->e:com.google.obf.cd$a
        // field-ref: com.google.obf.cd->i:long
        // invoke: com.google.obf.du.a(boolean[]):void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.cd$a.b():void
    }
    public a(long, boolean):void {
        // registers=4, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.cd->j:long
    }
    public a(com.google.obf.dw):void {
        // registers=16, insnsUnits=88, instructions=49, tries=0
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.cd->i:long
        // field-ref: com.google.obf.cd->i:long
        // field-ref: com.google.obf.cd->a:com.google.obf.ar
        // field-ref: com.google.obf.cd->d:boolean[]
        // field-ref: com.google.obf.cd->i:long
        // field-ref: com.google.obf.cd->j:long
        // field-ref: com.google.obf.cd->j:long
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.d():int
        // invoke: com.google.obf.dw.c():int
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.ar.a(com.google.obf.dw, int):void
        // invoke: com.google.obf.du.a(byte[], int, int, boolean[]):int
        // invoke: com.google.obf.cd.a(byte[], int, int):void
        // invoke: com.google.obf.du.b(byte[], int):int
        // invoke: com.google.obf.cd.a(byte[], int, int):void
        // invoke: com.google.obf.cd.a(long, int, int, long):void
        // invoke: com.google.obf.cd.a(long, int, long):void
    }
    public b():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
