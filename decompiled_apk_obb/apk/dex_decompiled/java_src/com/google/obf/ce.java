package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class ce extends com.google.obf.cb {
    private boolean b;
    private final com.google.obf.ck c;
    private final boolean[] d;
    private final com.google.obf.ch e;
    private final com.google.obf.ch f;
    private final com.google.obf.ch g;
    private final com.google.obf.ch h;
    private final com.google.obf.ch i;
    private final com.google.obf.ce$a j;
    private long k;
    private long l;
    private final com.google.obf.dw m;

    public <init>(com.google.obf.ar, com.google.obf.ck):void {
        // registers=5, insnsUnits=72, instructions=33, tries=0
        // type-ref: boolean[]
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.ch
        // type-ref: com.google.obf.ce$a
        // type-ref: com.google.obf.dw
        // field-ref: com.google.obf.ce->c:com.google.obf.ck
        // field-ref: com.google.obf.ce->d:boolean[]
        // field-ref: com.google.obf.ce->e:com.google.obf.ch
        // field-ref: com.google.obf.ce->f:com.google.obf.ch
        // field-ref: com.google.obf.ce->g:com.google.obf.ch
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // field-ref: com.google.obf.ce->j:com.google.obf.ce$a
        // field-ref: com.google.obf.ce->m:com.google.obf.dw
        // invoke: com.google.obf.cb.<init>(com.google.obf.ar):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.ch.<init>(int, int):void
        // invoke: com.google.obf.ce$a.<init>(com.google.obf.ar):void
        // invoke: com.google.obf.dw.<init>():void
    }
    private static a(com.google.obf.ch, com.google.obf.ch, com.google.obf.ch):com.google.obf.q {
        // registers=24, insnsUnits=398, instructions=199, tries=0
        // const-string: "Unexpected aspect_ratio_idc value: "
        // const-string: "H265Reader"
        // const-string: "video/hevc"
        // type-ref: byte[]
        // type-ref: com.google.obf.dv
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.du->b:float[]
        // field-ref: com.google.obf.du->b:float[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.obf.du.a(byte[], int):int
        // invoke: com.google.obf.dv.<init>(byte[]):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.ce.a(com.google.obf.dv):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.ce.b(com.google.obf.dv):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.c(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.google.obf.q.a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, int, float):com.google.obf.q
    }
    private a(long, int, int, long):void {
        // registers=15, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.google.obf.ce->b:boolean
        // field-ref: com.google.obf.ce->j:com.google.obf.ce$a
        // field-ref: com.google.obf.ce->e:com.google.obf.ch
        // field-ref: com.google.obf.ce->f:com.google.obf.ch
        // field-ref: com.google.obf.ce->g:com.google.obf.ch
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // invoke: com.google.obf.ce$a.a(long, int, int, long):void
        // invoke: com.google.obf.ch.a(int):void
        // invoke: com.google.obf.ch.a(int):void
        // invoke: com.google.obf.ch.a(int):void
        // invoke: com.google.obf.ch.a(int):void
        // invoke: com.google.obf.ch.a(int):void
    }
    private static a(com.google.obf.dv):void {
        // registers=8, insnsUnits=55, instructions=34, tries=0
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.d():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.obf.dv.e():int
        // invoke: com.google.obf.dv.e():int
    }
    private a(byte[], int, int):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // field-ref: com.google.obf.ce->b:boolean
        // field-ref: com.google.obf.ce->j:com.google.obf.ce$a
        // field-ref: com.google.obf.ce->e:com.google.obf.ch
        // field-ref: com.google.obf.ce->f:com.google.obf.ch
        // field-ref: com.google.obf.ce->g:com.google.obf.ch
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // invoke: com.google.obf.ce$a.a(byte[], int, int):void
        // invoke: com.google.obf.ch.a(byte[], int, int):void
        // invoke: com.google.obf.ch.a(byte[], int, int):void
        // invoke: com.google.obf.ch.a(byte[], int, int):void
        // invoke: com.google.obf.ch.a(byte[], int, int):void
        // invoke: com.google.obf.ch.a(byte[], int, int):void
    }
    private b(long, int, int, long):void {
        // registers=8, insnsUnits=151, instructions=72, tries=0
        // field-ref: com.google.obf.ce->b:boolean
        // field-ref: com.google.obf.ce->j:com.google.obf.ce$a
        // field-ref: com.google.obf.ce->e:com.google.obf.ch
        // field-ref: com.google.obf.ce->f:com.google.obf.ch
        // field-ref: com.google.obf.ce->g:com.google.obf.ch
        // field-ref: com.google.obf.ce->e:com.google.obf.ch
        // field-ref: com.google.obf.ce->f:com.google.obf.ch
        // field-ref: com.google.obf.ce->g:com.google.obf.ch
        // field-ref: com.google.obf.ce->a:com.google.obf.ar
        // field-ref: com.google.obf.ce->e:com.google.obf.ch
        // field-ref: com.google.obf.ce->f:com.google.obf.ch
        // field-ref: com.google.obf.ce->g:com.google.obf.ch
        // field-ref: com.google.obf.ce->b:boolean
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ce->m:com.google.obf.dw
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ce->m:com.google.obf.dw
        // field-ref: com.google.obf.ce->c:com.google.obf.ck
        // field-ref: com.google.obf.ce->m:com.google.obf.dw
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ce->m:com.google.obf.dw
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ce->m:com.google.obf.dw
        // field-ref: com.google.obf.ce->c:com.google.obf.ck
        // field-ref: com.google.obf.ce->m:com.google.obf.dw
        // invoke: com.google.obf.ce$a.a(long, int):void
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.ch.b():boolean
        // invoke: com.google.obf.ch.b():boolean
        // invoke: com.google.obf.ch.b():boolean
        // invoke: com.google.obf.ce.a(com.google.obf.ch, com.google.obf.ch, com.google.obf.ch):com.google.obf.q
        // invoke: com.google.obf.ar.a(com.google.obf.q):void
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.du.a(byte[], int):int
        // invoke: com.google.obf.dw.a(byte[], int):void
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.ck.a(long, com.google.obf.dw):void
        // invoke: com.google.obf.ch.b(int):boolean
        // invoke: com.google.obf.du.a(byte[], int):int
        // invoke: com.google.obf.dw.a(byte[], int):void
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.ck.a(long, com.google.obf.dw):void
    }
    private static b(com.google.obf.dv):void {
        // registers=10, insnsUnits=79, instructions=43, tries=0
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
    }
    public a():void {
        // registers=3, insnsUnits=40, instructions=17, tries=0
        // field-ref: com.google.obf.ce->d:boolean[]
        // field-ref: com.google.obf.ce->e:com.google.obf.ch
        // field-ref: com.google.obf.ce->f:com.google.obf.ch
        // field-ref: com.google.obf.ce->g:com.google.obf.ch
        // field-ref: com.google.obf.ce->h:com.google.obf.ch
        // field-ref: com.google.obf.ce->i:com.google.obf.ch
        // field-ref: com.google.obf.ce->j:com.google.obf.ce$a
        // field-ref: com.google.obf.ce->k:long
        // invoke: com.google.obf.du.a(boolean[]):void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ch.a():void
        // invoke: com.google.obf.ce$a.a():void
    }
    public a(long, boolean):void {
        // registers=4, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ce->l:long
    }
    public a(com.google.obf.dw):void {
        // registers=18, insnsUnits=97, instructions=53, tries=0
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.ce->k:long
        // field-ref: com.google.obf.ce->k:long
        // field-ref: com.google.obf.ce->a:com.google.obf.ar
        // field-ref: com.google.obf.ce->d:boolean[]
        // field-ref: com.google.obf.ce->k:long
        // field-ref: com.google.obf.ce->l:long
        // field-ref: com.google.obf.ce->l:long
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.d():int
        // invoke: com.google.obf.dw.c():int
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.ar.a(com.google.obf.dw, int):void
        // invoke: com.google.obf.du.a(byte[], int, int, boolean[]):int
        // invoke: com.google.obf.ce.a(byte[], int, int):void
        // invoke: com.google.obf.du.c(byte[], int):int
        // invoke: com.google.obf.ce.a(byte[], int, int):void
        // invoke: com.google.obf.ce.b(long, int, int, long):void
        // invoke: com.google.obf.ce.a(long, int, int, long):void
    }
    public b():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
