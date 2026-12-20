package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class p extends com.google.obf.n {
    private final com.google.obf.y c;
    private final com.google.obf.p$a d;
    private final long e;
    private final int f;
    private final int g;
    private android.view.Surface h;
    private boolean i;
    private boolean j;
    private long k;
    private long l;
    private int m;
    private int n;
    private int o;
    private float p;
    private int q;
    private int r;
    private int s;
    private float t;
    private int u;
    private int v;
    private int w;
    private float x;

    public <init>(android.content.Context, com.google.obf.u, com.google.obf.m, int, long, android.os.Handler, com.google.obf.p$a, int):void {
        // registers=22, insnsUnits=20, instructions=13, tries=0
        // invoke: com.google.obf.p.<init>(android.content.Context, com.google.obf.u, com.google.obf.m, int, long, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.p$a, int):void
    }
    public <init>(android.content.Context, com.google.obf.u, com.google.obf.m, int, long, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.p$a, int):void {
        // registers=20, insnsUnits=61, instructions=34, tries=0
        // type-ref: com.google.obf.y
        // field-ref: com.google.obf.p->c:com.google.obf.y
        // field-ref: com.google.obf.p->f:int
        // field-ref: com.google.obf.p->e:long
        // field-ref: com.google.obf.p->d:com.google.obf.p$a
        // field-ref: com.google.obf.p->g:int
        // field-ref: com.google.obf.p->k:long
        // field-ref: com.google.obf.p->q:int
        // field-ref: com.google.obf.p->r:int
        // field-ref: com.google.obf.p->t:float
        // field-ref: com.google.obf.p->p:float
        // field-ref: com.google.obf.p->u:int
        // field-ref: com.google.obf.p->v:int
        // field-ref: com.google.obf.p->x:float
        // invoke: com.google.obf.n.<init>(com.google.obf.u, com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.n$b):void
        // invoke: com.google.obf.y.<init>(android.content.Context):void
    }
    private A():void {
        // registers=8, insnsUnits=39, instructions=20, tries=0
        // type-ref: com.google.obf.p$3
        // field-ref: com.google.obf.p->b:android.os.Handler
        // field-ref: com.google.obf.p->d:com.google.obf.p$a
        // field-ref: com.google.obf.p->m:int
        // field-ref: com.google.obf.p->m:int
        // field-ref: com.google.obf.p->l:long
        // field-ref: com.google.obf.p->b:android.os.Handler
        // field-ref: com.google.obf.p->m:int
        // field-ref: com.google.obf.p->l:long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.p$3.<init>(com.google.obf.p, int, long):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    static a(com.google.obf.p):com.google.obf.p$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.p->d:com.google.obf.p$a
    }
    private a():void {
        // registers=13, insnsUnits=66, instructions=36, tries=0
        // type-ref: com.google.obf.p$1
        // field-ref: com.google.obf.p->b:android.os.Handler
        // field-ref: com.google.obf.p->d:com.google.obf.p$a
        // field-ref: com.google.obf.p->u:int
        // field-ref: com.google.obf.p->q:int
        // field-ref: com.google.obf.p->v:int
        // field-ref: com.google.obf.p->r:int
        // field-ref: com.google.obf.p->w:int
        // field-ref: com.google.obf.p->s:int
        // field-ref: com.google.obf.p->x:float
        // field-ref: com.google.obf.p->t:float
        // field-ref: com.google.obf.p->r:int
        // field-ref: com.google.obf.p->s:int
        // field-ref: com.google.obf.p->t:float
        // field-ref: com.google.obf.p->b:android.os.Handler
        // field-ref: com.google.obf.p->u:int
        // field-ref: com.google.obf.p->v:int
        // field-ref: com.google.obf.p->w:int
        // field-ref: com.google.obf.p->x:float
        // invoke: com.google.obf.p$1.<init>(com.google.obf.p, int, int, int, float):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(android.media.MediaFormat, boolean):void {
        // registers=11, insnsUnits=230, instructions=107, tries=0
        // const-string: "max-input-size"
        // const-string: "height"
        // const-string: "max-height"
        // const-string: "width"
        // const-string: "max-width"
        // const-string: "mime"
        // const-string: "video/x-vnd.on2.vp9"
        // const-string: "video/x-vnd.on2.vp8"
        // const-string: "video/avc"
        // const-string: "video/mp4v-es"
        // const-string: "video/hevc"
        // const-string: "video/3gpp"
        // const-string: "BRAVIA 4K 2015"
        // field-ref: com.google.obf.ea->d:java.lang.String
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
    }
    private a(android.view.Surface):void {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.google.obf.p->h:android.view.Surface
        // field-ref: com.google.obf.p->h:android.view.Surface
        // field-ref: com.google.obf.p->i:boolean
        // invoke: com.google.obf.p.v():int
        // invoke: com.google.obf.p.m():void
        // invoke: com.google.obf.p.j():void
    }
    private i():void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.obf.p$2
        // field-ref: com.google.obf.p->b:android.os.Handler
        // field-ref: com.google.obf.p->d:com.google.obf.p$a
        // field-ref: com.google.obf.p->i:boolean
        // field-ref: com.google.obf.p->h:android.view.Surface
        // field-ref: com.google.obf.p->b:android.os.Handler
        // field-ref: com.google.obf.p->i:boolean
        // invoke: com.google.obf.p$2.<init>(com.google.obf.p, android.view.Surface):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    protected a(int, long, boolean):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // field-ref: com.google.obf.p->e:long
        // field-ref: com.google.obf.p->e:long
        // field-ref: com.google.obf.p->k:long
        // field-ref: com.google.obf.p->c:com.google.obf.y
        // invoke: com.google.obf.n.a(int, long, boolean):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.y.a():void
    }
    public a(int, java.lang.Object):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // type-ref: android.view.Surface
        // invoke: com.google.obf.p.a(android.view.Surface):void
        // invoke: com.google.obf.n.a(int, java.lang.Object):void
    }
    protected a(long):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.obf.p->j:boolean
        // field-ref: com.google.obf.p->n:int
        // field-ref: com.google.obf.p->k:long
        // invoke: com.google.obf.n.a(long):void
    }
    protected a(android.media.MediaCodec, int):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "skipVideoBuffer"
        // field-ref: com.google.obf.p->a:com.google.obf.c
        // field-ref: com.google.obf.c->g:int
        // field-ref: com.google.obf.c->g:int
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.obf.dz.a():void
    }
    protected a(android.media.MediaCodec, int, long):void {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // const-string: "releaseOutputBuffer"
        // field-ref: com.google.obf.p->a:com.google.obf.c
        // field-ref: com.google.obf.c->f:int
        // field-ref: com.google.obf.c->f:int
        // field-ref: com.google.obf.p->j:boolean
        // invoke: com.google.obf.p.a():void
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, long):void
        // invoke: com.google.obf.dz.a():void
        // invoke: com.google.obf.p.i():void
    }
    protected a(android.media.MediaCodec, android.media.MediaFormat):void {
        // registers=9, insnsUnits=124, instructions=68, tries=0
        // const-string: "crop-right"
        // const-string: "crop-top"
        // const-string: "crop-bottom"
        // const-string: "crop-left"
        // const-string: "width"
        // const-string: "height"
        // field-ref: com.google.obf.p->q:int
        // field-ref: com.google.obf.p->r:int
        // field-ref: com.google.obf.p->p:float
        // field-ref: com.google.obf.p->t:float
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.p->o:int
        // field-ref: com.google.obf.p->q:int
        // field-ref: com.google.obf.p->r:int
        // field-ref: com.google.obf.p->q:int
        // field-ref: com.google.obf.p->r:int
        // field-ref: com.google.obf.p->t:float
        // field-ref: com.google.obf.p->t:float
        // field-ref: com.google.obf.p->o:int
        // field-ref: com.google.obf.p->s:int
        // field-ref: com.google.obf.p->f:int
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaCodec.setVideoScalingMode(int):void
    }
    protected a(android.media.MediaCodec, boolean, android.media.MediaFormat, android.media.MediaCrypto):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.p->h:android.view.Surface
        // invoke: com.google.obf.p.a(android.media.MediaFormat, boolean):void
        // invoke: android.media.MediaCodec.configure(android.media.MediaFormat, android.view.Surface, android.media.MediaCrypto, int):void
    }
    protected a(com.google.obf.r):void {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.p->p:float
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.p->o:int
        // invoke: com.google.obf.n.a(com.google.obf.r):void
    }
    protected a(long, long):boolean {
        // registers=6, insnsUnits=10, instructions=7, tries=0
    }
    protected a(long, long, android.media.MediaCodec, java.nio.ByteBuffer, android.media.MediaCodec$BufferInfo, int, boolean):boolean {
        // registers=26, insnsUnits=151, instructions=83, tries=1
        // field-ref: com.google.obf.p->n:int
        // field-ref: com.google.obf.p->j:boolean
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.p->n:int
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.obf.p->c:com.google.obf.y
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.p->n:int
        // field-ref: com.google.obf.p->n:int
        // invoke: com.google.obf.p.a(android.media.MediaCodec, int):void
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.obf.p.a(android.media.MediaCodec, int, long):void
        // invoke: com.google.obf.p.c(android.media.MediaCodec, int):void
        // invoke: com.google.obf.p.v():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.obf.y.a(long, long):long
        // invoke: com.google.obf.p.a(long, long):boolean
        // invoke: com.google.obf.p.b(android.media.MediaCodec, int):void
        // invoke: com.google.obf.p.a(android.media.MediaCodec, int, long):void
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.obf.p.c(android.media.MediaCodec, int):void
    }
    protected a(android.media.MediaCodec, boolean, com.google.obf.q, com.google.obf.q):boolean {
        // registers=6, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->i:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    protected a(com.google.obf.m, com.google.obf.q):boolean {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // const-string: "video/x-unknown"
        // field-ref: com.google.obf.q->b:java.lang.String
        // invoke: com.google.obf.ds.b(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.obf.m.a(java.lang.String, boolean):com.google.obf.f
    }
    protected b(android.media.MediaCodec, int):void {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: "dropVideoBuffer"
        // field-ref: com.google.obf.p->a:com.google.obf.c
        // field-ref: com.google.obf.c->h:int
        // field-ref: com.google.obf.c->h:int
        // field-ref: com.google.obf.p->m:int
        // field-ref: com.google.obf.p->m:int
        // field-ref: com.google.obf.p->n:int
        // field-ref: com.google.obf.p->n:int
        // field-ref: com.google.obf.p->a:com.google.obf.c
        // field-ref: com.google.obf.p->n:int
        // field-ref: com.google.obf.p->a:com.google.obf.c
        // field-ref: com.google.obf.c->i:int
        // field-ref: com.google.obf.c->i:int
        // field-ref: com.google.obf.p->m:int
        // field-ref: com.google.obf.p->g:int
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.obf.dz.a():void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.obf.p.A():void
    }
    protected c():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.obf.p->m:int
        // field-ref: com.google.obf.p->l:long
        // invoke: com.google.obf.n.c():void
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    protected c(android.media.MediaCodec, int):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "releaseOutputBuffer"
        // field-ref: com.google.obf.p->a:com.google.obf.c
        // field-ref: com.google.obf.c->f:int
        // field-ref: com.google.obf.c->f:int
        // field-ref: com.google.obf.p->j:boolean
        // invoke: com.google.obf.p.a():void
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.obf.dz.a():void
        // invoke: com.google.obf.p.i():void
    }
    protected d():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.p->k:long
        // invoke: com.google.obf.p.A():void
        // invoke: com.google.obf.n.d():void
    }
    protected f():boolean {
        // registers=10, insnsUnits=55, instructions=31, tries=0
        // field-ref: com.google.obf.p->j:boolean
        // field-ref: com.google.obf.p->k:long
        // field-ref: com.google.obf.p->k:long
        // field-ref: com.google.obf.p->k:long
        // field-ref: com.google.obf.p->k:long
        // invoke: com.google.obf.n.f():boolean
        // invoke: com.google.obf.p.l():boolean
        // invoke: com.google.obf.p.o():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    protected g():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.obf.p->q:int
        // field-ref: com.google.obf.p->r:int
        // field-ref: com.google.obf.p->t:float
        // field-ref: com.google.obf.p->p:float
        // field-ref: com.google.obf.p->u:int
        // field-ref: com.google.obf.p->v:int
        // field-ref: com.google.obf.p->x:float
        // field-ref: com.google.obf.p->c:com.google.obf.y
        // invoke: com.google.obf.y.b():void
        // invoke: com.google.obf.n.g():void
    }
    protected k():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.google.obf.p->h:android.view.Surface
        // invoke: com.google.obf.n.k():boolean
        // invoke: android.view.Surface.isValid():boolean
    }
}
