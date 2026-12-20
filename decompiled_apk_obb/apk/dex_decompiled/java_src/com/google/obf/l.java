package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class l extends com.google.obf.n implements com.google.obf.k {
    private final com.google.obf.l$a c;
    private final com.google.obf.aa d;
    private boolean e;
    private android.media.MediaFormat f;
    private int g;
    private int h;
    private long i;
    private boolean j;
    private boolean k;
    private long l;

    public <init>(com.google.obf.u, com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.l$a, com.google.obf.z, int):void {
        // registers=19, insnsUnits=21, instructions=14, tries=0
        // type-ref: com.google.obf.u[]
        // invoke: com.google.obf.l.<init>(com.google.obf.u[], com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.l$a, com.google.obf.z, int):void
    }
    public <init>(com.google.obf.u[], com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.l$a, com.google.obf.z, int):void {
        // registers=9, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.obf.aa
        // field-ref: com.google.obf.l->c:com.google.obf.l$a
        // field-ref: com.google.obf.l->h:int
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.n.<init>(com.google.obf.u[], com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.n$b):void
        // invoke: com.google.obf.aa.<init>(com.google.obf.z, int):void
    }
    static a(com.google.obf.l):com.google.obf.l$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.l->c:com.google.obf.l$a
    }
    private a(int, long, long):void {
        // registers=15, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.google.obf.l$3
        // field-ref: com.google.obf.l->b:android.os.Handler
        // field-ref: com.google.obf.l->c:com.google.obf.l$a
        // field-ref: com.google.obf.l->b:android.os.Handler
        // invoke: com.google.obf.l$3.<init>(com.google.obf.l, int, long, long):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(com.google.obf.aa$d):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.obf.l$1
        // field-ref: com.google.obf.l->b:android.os.Handler
        // field-ref: com.google.obf.l->c:com.google.obf.l$a
        // field-ref: com.google.obf.l->b:android.os.Handler
        // invoke: com.google.obf.l$1.<init>(com.google.obf.l, com.google.obf.aa$d):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(com.google.obf.aa$f):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.obf.l$2
        // field-ref: com.google.obf.l->b:android.os.Handler
        // field-ref: com.google.obf.l->c:com.google.obf.l$a
        // field-ref: com.google.obf.l->b:android.os.Handler
        // invoke: com.google.obf.l$2.<init>(com.google.obf.l, com.google.obf.aa$f):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public a():long {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->j:boolean
        // field-ref: com.google.obf.l->i:long
        // field-ref: com.google.obf.l->i:long
        // field-ref: com.google.obf.l->j:boolean
        // field-ref: com.google.obf.l->i:long
        // invoke: com.google.obf.l.e():boolean
        // invoke: com.google.obf.aa.a(boolean):long
        // invoke: java.lang.Math.max(long, long):long
    }
    protected a(com.google.obf.m, java.lang.String, boolean):com.google.obf.f {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.l->e:boolean
        // field-ref: com.google.obf.l->e:boolean
        // invoke: com.google.obf.l.a(java.lang.String):boolean
        // invoke: com.google.obf.m.a():com.google.obf.f
        // invoke: com.google.obf.n.a(com.google.obf.m, java.lang.String, boolean):com.google.obf.f
    }
    protected a(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public a(int, java.lang.Object):void {
        // registers=4, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.lang.Integer
        // type-ref: android.media.PlaybackParams
        // type-ref: java.lang.Float
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->h:int
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.n.a(int, java.lang.Object):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.obf.aa.b(int):boolean
        // invoke: com.google.obf.aa.a(android.media.PlaybackParams):void
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.obf.aa.a(float):void
    }
    protected a(long):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->i:long
        // field-ref: com.google.obf.l->j:boolean
        // invoke: com.google.obf.n.a(long):void
        // invoke: com.google.obf.aa.j():void
    }
    protected a(android.media.MediaCodec, android.media.MediaFormat):void {
        // registers=6, insnsUnits=42, instructions=23, tries=0
        // const-string: "mime"
        // const-string: "audio/raw"
        // const-string: "channel-count"
        // const-string: "sample-rate"
        // field-ref: com.google.obf.l->f:android.media.MediaFormat
        // field-ref: com.google.obf.l->f:android.media.MediaFormat
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->g:int
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: com.google.obf.aa.a(java.lang.String, int, int, int):void
    }
    protected a(android.media.MediaCodec, boolean, android.media.MediaFormat, android.media.MediaCrypto):void {
        // registers=9, insnsUnits=32, instructions=16, tries=0
        // const-string: "mime"
        // const-string: "audio/raw"
        // field-ref: com.google.obf.l->e:boolean
        // field-ref: com.google.obf.l->f:android.media.MediaFormat
        // field-ref: com.google.obf.l->f:android.media.MediaFormat
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: android.media.MediaFormat.setString(java.lang.String, java.lang.String):void
        // invoke: android.media.MediaCodec.configure(android.media.MediaFormat, android.view.Surface, android.media.MediaCrypto, int):void
        // invoke: android.media.MediaFormat.setString(java.lang.String, java.lang.String):void
        // invoke: android.media.MediaCodec.configure(android.media.MediaFormat, android.view.Surface, android.media.MediaCrypto, int):void
    }
    protected a(com.google.obf.r):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // const-string: "audio/raw"
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.l->g:int
        // invoke: com.google.obf.n.a(com.google.obf.r):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    protected a(long, long, android.media.MediaCodec, java.nio.ByteBuffer, android.media.MediaCodec$BufferInfo, int, boolean):boolean {
        // registers=28, insnsUnits=209, instructions=107, tries=2
        // type-ref: com.google.obf.g
        // type-ref: com.google.obf.g
        // field-ref: com.google.obf.l->e:boolean
        // field-ref: android.media.MediaCodec$BufferInfo->flags:int
        // field-ref: com.google.obf.l->a:com.google.obf.c
        // field-ref: com.google.obf.c->g:int
        // field-ref: com.google.obf.c->g:int
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->h:int
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->h:int
        // field-ref: com.google.obf.l->k:boolean
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->k:boolean
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->k:boolean
        // field-ref: com.google.obf.l->l:long
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // field-ref: android.media.MediaCodec$BufferInfo->offset:int
        // field-ref: android.media.MediaCodec$BufferInfo->size:int
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.obf.l->l:long
        // field-ref: com.google.obf.l->j:boolean
        // field-ref: com.google.obf.l->a:com.google.obf.c
        // field-ref: com.google.obf.c->f:int
        // field-ref: com.google.obf.c->f:int
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.obf.aa.f():void
        // invoke: com.google.obf.aa.a():boolean
        // invoke: com.google.obf.aa.a(int):int
        // invoke: com.google.obf.aa.b():int
        // invoke: com.google.obf.l.a(int):void
        // invoke: com.google.obf.l.v():int
        // invoke: com.google.obf.aa.e():void
        // invoke: com.google.obf.l.a(com.google.obf.aa$d):void
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
        // invoke: com.google.obf.aa.h():boolean
        // invoke: com.google.obf.l.v():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.aa.d():long
        // invoke: com.google.obf.aa.c():int
        // invoke: com.google.obf.l.a(int, long, long):void
        // invoke: com.google.obf.aa.a(java.nio.ByteBuffer, int, int, long):int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.l.i():void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.obf.l.a(com.google.obf.aa$f):void
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
    }
    protected a(com.google.obf.m, com.google.obf.q):boolean {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // const-string: "audio/x-unknown"
        // field-ref: com.google.obf.q->b:java.lang.String
        // invoke: com.google.obf.ds.a(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.obf.l.a(java.lang.String):boolean
        // invoke: com.google.obf.m.a():com.google.obf.f
        // invoke: com.google.obf.m.a(java.lang.String, boolean):com.google.obf.f
    }
    protected a(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.aa.a(java.lang.String):boolean
    }
    protected b():com.google.obf.k {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected c():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.n.c():void
        // invoke: com.google.obf.aa.e():void
    }
    protected d():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.aa.i():void
        // invoke: com.google.obf.n.d():void
    }
    protected e():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.n.e():boolean
        // invoke: com.google.obf.aa.h():boolean
    }
    protected f():boolean {
        // registers=2, insnsUnits=19, instructions=12, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.aa.h():boolean
        // invoke: com.google.obf.n.f():boolean
    }
    protected g():void {
        // registers=2, insnsUnits=17, instructions=9, tries=1
        // field-ref: com.google.obf.l->h:int
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.aa.k():void
        // invoke: com.google.obf.n.g():void
        // invoke: com.google.obf.n.g():void
    }
    protected h():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.l->d:com.google.obf.aa
        // invoke: com.google.obf.aa.g():void
    }
    protected i():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
