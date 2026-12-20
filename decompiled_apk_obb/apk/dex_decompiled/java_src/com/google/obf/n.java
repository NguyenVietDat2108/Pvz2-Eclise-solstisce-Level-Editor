package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class n extends com.google.obf.v {
    private static final byte[] c;
    private java.nio.ByteBuffer[] A;
    private long B;
    private int C;
    private int D;
    private boolean E;
    private boolean F;
    private int G;
    private int H;
    private boolean I;
    private boolean J;
    private int K;
    private boolean L;
    private boolean M;
    private boolean N;
    private boolean O;
    public final com.google.obf.c a;
    protected final android.os.Handler b;
    private final com.google.obf.m d;
    private final com.google.obf.ac e;
    private final boolean f;
    private final com.google.obf.t g;
    private final com.google.obf.r h;
    private final java.util.List i;
    private final android.media.MediaCodec$BufferInfo j;
    private final com.google.obf.n$b k;
    private final boolean l;
    private com.google.obf.q m;
    private com.google.obf.ab n;
    private android.media.MediaCodec o;
    private boolean p;
    private boolean q;
    private boolean r;
    private boolean s;
    private boolean t;
    private boolean u;
    private boolean v;
    private boolean w;
    private boolean x;
    private boolean y;
    private java.nio.ByteBuffer[] z;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "0000016742C00BDA259000000168CE0F13200000016588840DCE7118A0002FBF1C31C3275D78"
        // field-ref: com.google.obf.n->c:byte[]
        // invoke: com.google.obf.ea.d(java.lang.String):byte[]
    }
    public <init>(com.google.obf.u, com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.n$b):void {
        // registers=15, insnsUnits=16, instructions=12, tries=0
        // type-ref: com.google.obf.u[]
        // invoke: com.google.obf.n.<init>(com.google.obf.u[], com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.n$b):void
    }
    public <init>(com.google.obf.u[], com.google.obf.m, com.google.obf.ac, boolean, android.os.Handler, com.google.obf.n$b):void {
        // registers=9, insnsUnits=78, instructions=38, tries=0
        // type-ref: com.google.obf.m
        // type-ref: com.google.obf.c
        // type-ref: com.google.obf.t
        // type-ref: com.google.obf.r
        // type-ref: java.util.ArrayList
        // type-ref: android.media.MediaCodec$BufferInfo
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.n->d:com.google.obf.m
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->f:boolean
        // field-ref: com.google.obf.n->b:android.os.Handler
        // field-ref: com.google.obf.n->k:com.google.obf.n$b
        // field-ref: com.google.obf.n->l:boolean
        // field-ref: com.google.obf.n->a:com.google.obf.c
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->h:com.google.obf.r
        // field-ref: com.google.obf.n->i:java.util.List
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->H:int
        // invoke: com.google.obf.v.<init>(com.google.obf.u[]):void
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dl.a(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.n.B():boolean
        // invoke: com.google.obf.c.<init>():void
        // invoke: com.google.obf.t.<init>(int):void
        // invoke: com.google.obf.r.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.media.MediaCodec$BufferInfo.<init>():void
    }
    private A():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.obf.n->H:int
        // field-ref: com.google.obf.n->M:boolean
        // invoke: com.google.obf.n.m():void
        // invoke: com.google.obf.n.j():void
        // invoke: com.google.obf.n.h():void
    }
    private static B():boolean {
        // registers=2, insnsUnits=30, instructions=17, tries=0
        // const-string: "foster"
        // const-string: "NVIDIA"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->c:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static a(com.google.obf.t, int):android.media.MediaCodec$CryptoInfo {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // type-ref: int[]
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: android.media.MediaCodec$CryptoInfo->numBytesOfClearData:int[]
        // field-ref: android.media.MediaCodec$CryptoInfo->numBytesOfClearData:int[]
        // field-ref: android.media.MediaCodec$CryptoInfo->numBytesOfClearData:int[]
        // invoke: com.google.obf.e.a():android.media.MediaCodec$CryptoInfo
    }
    static a(com.google.obf.n):com.google.obf.n$b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.n->k:com.google.obf.n$b
    }
    private a(android.media.MediaCodec$CryptoException):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.obf.n$2
        // field-ref: com.google.obf.n->b:android.os.Handler
        // field-ref: com.google.obf.n->k:com.google.obf.n$b
        // invoke: com.google.obf.n$2.<init>(com.google.obf.n, android.media.MediaCodec$CryptoException):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(com.google.obf.n$a):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.obf.g
        // invoke: com.google.obf.n.b(com.google.obf.n$a):void
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
    }
    private a(java.lang.String, long, long):void {
        // registers=15, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.google.obf.n$3
        // field-ref: com.google.obf.n->b:android.os.Handler
        // field-ref: com.google.obf.n->k:com.google.obf.n$b
        // invoke: com.google.obf.n$3.<init>(com.google.obf.n, java.lang.String, long, long):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a():boolean {
        // registers=7, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.obf.n->B:long
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    private a(long, long):boolean {
        // registers=20, insnsUnits=233, instructions=127, tries=2
        // field-ref: com.google.obf.n->M:boolean
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->v:boolean
        // field-ref: com.google.obf.n->J:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->M:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->A:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.n->a:com.google.obf.c
        // field-ref: com.google.obf.c->e:int
        // field-ref: com.google.obf.c->e:int
        // field-ref: com.google.obf.n->t:boolean
        // field-ref: com.google.obf.n->L:boolean
        // field-ref: com.google.obf.n->H:int
        // field-ref: com.google.obf.n->y:boolean
        // field-ref: com.google.obf.n->y:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->flags:int
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.obf.n->v:boolean
        // field-ref: com.google.obf.n->J:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->A:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.obf.n->M:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->A:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.obf.n->j:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.obf.n->i:java.util.List
        // field-ref: com.google.obf.n->D:int
        // invoke: com.google.obf.n.p():long
        // invoke: android.media.MediaCodec.dequeueOutputBuffer(android.media.MediaCodec$BufferInfo, long):int
        // invoke: com.google.obf.n.A():void
        // invoke: com.google.obf.n.m():void
        // invoke: com.google.obf.n.p():long
        // invoke: android.media.MediaCodec.dequeueOutputBuffer(android.media.MediaCodec$BufferInfo, long):int
        // invoke: com.google.obf.n.i():void
        // invoke: android.media.MediaCodec.getOutputBuffers():java.nio.ByteBuffer[]
        // invoke: com.google.obf.n.A():void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.obf.n.A():void
        // invoke: com.google.obf.n.h(long):int
        // invoke: com.google.obf.n.a(long, long, android.media.MediaCodec, java.nio.ByteBuffer, android.media.MediaCodec$BufferInfo, int, boolean):boolean
        // invoke: com.google.obf.n.A():void
        // invoke: com.google.obf.n.m():void
        // invoke: com.google.obf.n.a(long, long, android.media.MediaCodec, java.nio.ByteBuffer, android.media.MediaCodec$BufferInfo, int, boolean):boolean
        // invoke: com.google.obf.n.b(long):void
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    private a(long, boolean):boolean {
        // registers=26, insnsUnits=428, instructions=226, tries=2
        // type-ref: byte[]
        // type-ref: com.google.obf.g
        // type-ref: com.google.obf.g
        // field-ref: com.google.obf.n->L:boolean
        // field-ref: com.google.obf.n->H:int
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->z:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->H:int
        // field-ref: com.google.obf.n->t:boolean
        // field-ref: com.google.obf.n->J:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->H:int
        // field-ref: com.google.obf.n->x:boolean
        // field-ref: com.google.obf.n->x:boolean
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.n->c:byte[]
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->I:boolean
        // field-ref: com.google.obf.n->N:boolean
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->h:com.google.obf.r
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->K:int
        // field-ref: com.google.obf.n->K:int
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->h:com.google.obf.r
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->L:boolean
        // field-ref: com.google.obf.n->I:boolean
        // field-ref: com.google.obf.n->t:boolean
        // field-ref: com.google.obf.n->J:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->O:boolean
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->O:boolean
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->N:boolean
        // field-ref: com.google.obf.n->q:boolean
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.n->q:boolean
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->c:int
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->e:long
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->i:java.util.List
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.n->g:com.google.obf.t
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->I:boolean
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->a:com.google.obf.c
        // field-ref: com.google.obf.c->c:int
        // field-ref: com.google.obf.c->c:int
        // invoke: android.media.MediaCodec.dequeueInputBuffer(long):int
        // invoke: com.google.obf.t.d():void
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: com.google.obf.n.a(long, com.google.obf.r, com.google.obf.t):int
        // invoke: com.google.obf.t.d():void
        // invoke: com.google.obf.n.a(com.google.obf.r):void
        // invoke: com.google.obf.t.d():void
        // invoke: com.google.obf.n.A():void
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: com.google.obf.n.a(android.media.MediaCodec$CryptoException):void
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
        // invoke: com.google.obf.t.c():boolean
        // invoke: com.google.obf.t.d():void
        // invoke: com.google.obf.t.a():boolean
        // invoke: com.google.obf.n.a(boolean):boolean
        // invoke: com.google.obf.du.a(java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.obf.t.b():boolean
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.obf.n.a(long, java.nio.ByteBuffer, int, boolean):void
        // invoke: com.google.obf.n.a(com.google.obf.t, int):android.media.MediaCodec$CryptoInfo
        // invoke: android.media.MediaCodec.queueSecureInputBuffer(int, int, android.media.MediaCodec$CryptoInfo, long, int):void
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: com.google.obf.n.a(android.media.MediaCodec$CryptoException):void
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
    }
    private static a(java.lang.String):boolean {
        // registers=3, insnsUnits=63, instructions=34, tries=0
        // const-string: "OMX.SEC.avc.dec"
        // const-string: "OMX.SEC.avc.dec.secure"
        // const-string: "SM-G800"
        // const-string: "OMX.Exynos.avc.dec"
        // const-string: "OMX.Exynos.avc.dec.secure"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->d:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static a(java.lang.String, com.google.obf.q):boolean {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // const-string: "OMX.MTK.VIDEO.DECODER.AVC"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.q->f:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private a(boolean):boolean {
        // registers=5, insnsUnits=38, instructions=22, tries=0
        // type-ref: com.google.obf.g
        // field-ref: com.google.obf.n->E:boolean
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->f:boolean
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // invoke: com.google.obf.ac.b():int
        // invoke: com.google.obf.ac.d():java.lang.Exception
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
    }
    private b(com.google.obf.q):android.media.MediaFormat {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "auto-frc"
        // field-ref: com.google.obf.n->l:boolean
        // invoke: com.google.obf.q.b():android.media.MediaFormat
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
    }
    private b(com.google.obf.n$a):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.obf.n$1
        // field-ref: com.google.obf.n->b:android.os.Handler
        // field-ref: com.google.obf.n->k:com.google.obf.n$b
        // invoke: com.google.obf.n$1.<init>(com.google.obf.n, com.google.obf.n$a):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private static b(java.lang.String):boolean {
        // registers=3, insnsUnits=66, instructions=35, tries=0
        // const-string: "OMX.Nvidia.h264.decode"
        // const-string: "OMX.Nvidia.h264.decode.secure"
        // const-string: "flounder"
        // const-string: "flounder_lte"
        // const-string: "grouper"
        // const-string: "tilapia"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static b(java.lang.String, com.google.obf.q):boolean {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // const-string: "OMX.MTK.AUDIO.DECODER.MP3"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.q->q:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static c(java.lang.String):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // const-string: "OMX.rk.video_decoder.avc"
        // const-string: "OMX.allwinner.video.decoder.avc"
        // field-ref: com.google.obf.ea->a:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static d(java.lang.String):boolean {
        // registers=3, insnsUnits=50, instructions=27, tries=0
        // const-string: "OMX.google.vorbis.decoder"
        // const-string: "hb2000"
        // const-string: "OMX.amlogic.avc.decoder.awesome"
        // const-string: "OMX.amlogic.avc.decoder.awesome.secure"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static e(java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // const-string: "OMX.google.aac.decoder"
        // field-ref: com.google.obf.ea->a:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static f(java.lang.String):boolean {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // const-string: "ODROID-XU3"
        // const-string: "OMX.Exynos.AVC.Decoder"
        // const-string: "OMX.Exynos.AVC.Decoder.secure"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->d:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private g(long):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.obf.n->h:com.google.obf.r
        // field-ref: com.google.obf.n->h:com.google.obf.r
        // invoke: com.google.obf.n.a(long, com.google.obf.r, com.google.obf.t):int
        // invoke: com.google.obf.n.a(com.google.obf.r):void
    }
    private h(long):int {
        // registers=8, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.obf.n->i:java.util.List
        // field-ref: com.google.obf.n->i:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    private i():void {
        // registers=5, insnsUnits=54, instructions=28, tries=0
        // const-string: "width"
        // const-string: "height"
        // const-string: "channel-count"
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->s:boolean
        // field-ref: com.google.obf.n->y:boolean
        // field-ref: com.google.obf.n->w:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->a:com.google.obf.c
        // field-ref: com.google.obf.c->d:int
        // field-ref: com.google.obf.c->d:int
        // invoke: android.media.MediaCodec.getOutputFormat():android.media.MediaFormat
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: com.google.obf.n.a(android.media.MediaCodec, android.media.MediaFormat):void
    }
    protected a(com.google.obf.m, java.lang.String, boolean):com.google.obf.f {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.m.a(java.lang.String, boolean):com.google.obf.f
    }
    protected a(long):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.n->K:int
        // field-ref: com.google.obf.n->L:boolean
        // field-ref: com.google.obf.n->M:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // invoke: com.google.obf.n.n():void
    }
    protected a(long, long, boolean):void {
        // registers=8, insnsUnits=61, instructions=32, tries=0
        // const-string: "drainAndFeed"
        // field-ref: com.google.obf.n->K:int
        // field-ref: com.google.obf.n->K:int
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->a:com.google.obf.c
        // invoke: com.google.obf.n.g(long):void
        // invoke: com.google.obf.n.j():void
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: com.google.obf.n.a(long, long):boolean
        // invoke: com.google.obf.n.a(long, boolean):boolean
        // invoke: com.google.obf.n.a(long, boolean):boolean
        // invoke: com.google.obf.dz.a():void
        // invoke: com.google.obf.c.a():void
    }
    protected a(long, java.nio.ByteBuffer, int, boolean):void {
        // registers=6, insnsUnits=1, instructions=1, tries=0
    }
    protected a(android.media.MediaCodec, android.media.MediaFormat):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected abstract a(android.media.MediaCodec, boolean, android.media.MediaFormat, android.media.MediaCrypto):void {
    }
    protected a(com.google.obf.r):void {
        // registers=7, insnsUnits=90, instructions=49, tries=0
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.r->b:com.google.obf.ab
        // field-ref: com.google.obf.n->n:com.google.obf.ab
        // field-ref: com.google.obf.n->E:boolean
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->p:boolean
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->F:boolean
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->s:boolean
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.n->x:boolean
        // field-ref: com.google.obf.n->I:boolean
        // field-ref: com.google.obf.n->H:int
        // invoke: com.google.obf.ea.a(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.n.a(android.media.MediaCodec, boolean, com.google.obf.q, com.google.obf.q):boolean
        // invoke: com.google.obf.n.m():void
        // invoke: com.google.obf.n.j():void
    }
    protected abstract a(long, long, android.media.MediaCodec, java.nio.ByteBuffer, android.media.MediaCodec$BufferInfo, int, boolean):boolean {
    }
    protected a(android.media.MediaCodec, boolean, com.google.obf.q, com.google.obf.q):boolean {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
    protected abstract a(com.google.obf.m, com.google.obf.q):boolean {
    }
    protected final a(com.google.obf.q):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.n->d:com.google.obf.m
        // invoke: com.google.obf.n.a(com.google.obf.m, com.google.obf.q):boolean
    }
    protected b(long):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected c():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected d():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected e():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.n->M:boolean
    }
    protected f():boolean {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->N:boolean
        // field-ref: com.google.obf.n->K:int
        // field-ref: com.google.obf.n->D:int
        // invoke: com.google.obf.n.a():boolean
    }
    protected g():void {
        // registers=4, insnsUnits=50, instructions=26, tries=3
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->n:com.google.obf.ab
        // field-ref: com.google.obf.n->E:boolean
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->E:boolean
        // field-ref: com.google.obf.n->E:boolean
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->E:boolean
        // invoke: com.google.obf.n.m():void
        // invoke: com.google.obf.ac.a():void
        // invoke: com.google.obf.v.g():void
        // invoke: com.google.obf.v.g():void
        // invoke: com.google.obf.ac.a():void
        // invoke: com.google.obf.v.g():void
        // invoke: com.google.obf.v.g():void
    }
    protected h():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected final j():void {
        // registers=14, insnsUnits=340, instructions=172, tries=2
        // const-string: "Media requires a DrmSessionManager"
        // const-string: "createByCodecName("
        // const-string: ")"
        // const-string: "configureCodec"
        // const-string: "codec.start()"
        // type-ref: com.google.obf.ae
        // type-ref: com.google.obf.g
        // type-ref: com.google.obf.g
        // type-ref: com.google.obf.n$a
        // type-ref: com.google.obf.n$a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.n$a
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.n->n:com.google.obf.ab
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->E:boolean
        // field-ref: com.google.obf.n->E:boolean
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->e:com.google.obf.ac
        // field-ref: com.google.obf.n->d:com.google.obf.m
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.f->a:java.lang.String
        // field-ref: com.google.obf.f->c:boolean
        // field-ref: com.google.obf.n->p:boolean
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->q:boolean
        // field-ref: com.google.obf.n->r:boolean
        // field-ref: com.google.obf.n->s:boolean
        // field-ref: com.google.obf.n->t:boolean
        // field-ref: com.google.obf.n->u:boolean
        // field-ref: com.google.obf.n->v:boolean
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->w:boolean
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.f->c:boolean
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->z:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->A:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->B:long
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->O:boolean
        // field-ref: com.google.obf.n->a:com.google.obf.c
        // field-ref: com.google.obf.c->a:int
        // field-ref: com.google.obf.c->a:int
        // invoke: com.google.obf.n.k():boolean
        // invoke: com.google.obf.ac.a(com.google.obf.ab):void
        // invoke: com.google.obf.ac.b():int
        // invoke: com.google.obf.ac.c():com.google.obf.ad
        // invoke: com.google.obf.ae.a():android.media.MediaCrypto
        // invoke: com.google.obf.ac.a(java.lang.String):boolean
        // invoke: com.google.obf.ac.d():java.lang.Exception
        // invoke: com.google.obf.g.<init>(java.lang.Throwable):void
        // invoke: com.google.obf.g.<init>(java.lang.String):void
        // invoke: com.google.obf.n.a(com.google.obf.m, java.lang.String, boolean):com.google.obf.f
        // invoke: com.google.obf.n$a.<init>(com.google.obf.q, java.lang.Throwable, boolean, int):void
        // invoke: com.google.obf.n.a(com.google.obf.n$a):void
        // invoke: com.google.obf.n$a.<init>(com.google.obf.q, java.lang.Throwable, boolean, int):void
        // invoke: com.google.obf.n.a(com.google.obf.n$a):void
        // invoke: com.google.obf.n.f(java.lang.String):boolean
        // invoke: com.google.obf.n.a(java.lang.String, com.google.obf.q):boolean
        // invoke: com.google.obf.n.a(java.lang.String):boolean
        // invoke: com.google.obf.n.b(java.lang.String):boolean
        // invoke: com.google.obf.n.c(java.lang.String):boolean
        // invoke: com.google.obf.n.d(java.lang.String):boolean
        // invoke: com.google.obf.n.e(java.lang.String):boolean
        // invoke: com.google.obf.n.b(java.lang.String, com.google.obf.q):boolean
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: android.media.MediaCodec.createByCodecName(java.lang.String):android.media.MediaCodec
        // invoke: com.google.obf.dz.a():void
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: com.google.obf.n.b(com.google.obf.q):android.media.MediaFormat
        // invoke: com.google.obf.n.a(android.media.MediaCodec, boolean, android.media.MediaFormat, android.media.MediaCrypto):void
        // invoke: com.google.obf.dz.a():void
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: android.media.MediaCodec.start():void
        // invoke: com.google.obf.dz.a():void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.n.a(java.lang.String, long, long):void
        // invoke: android.media.MediaCodec.getInputBuffers():java.nio.ByteBuffer[]
        // invoke: android.media.MediaCodec.getOutputBuffers():java.nio.ByteBuffer[]
        // invoke: com.google.obf.n$a.<init>(com.google.obf.q, java.lang.Throwable, boolean, java.lang.String):void
        // invoke: com.google.obf.n.a(com.google.obf.n$a):void
        // invoke: com.google.obf.n.v():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    protected k():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->m:com.google.obf.q
    }
    protected final l():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
    }
    protected m():void {
        // registers=4, insnsUnits=93, instructions=50, tries=3
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->B:long
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->N:boolean
        // field-ref: com.google.obf.n->i:java.util.List
        // field-ref: com.google.obf.n->z:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.n->A:java.nio.ByteBuffer[]
        // field-ref: com.google.obf.n->F:boolean
        // field-ref: com.google.obf.n->I:boolean
        // field-ref: com.google.obf.n->p:boolean
        // field-ref: com.google.obf.n->q:boolean
        // field-ref: com.google.obf.n->r:boolean
        // field-ref: com.google.obf.n->s:boolean
        // field-ref: com.google.obf.n->t:boolean
        // field-ref: com.google.obf.n->u:boolean
        // field-ref: com.google.obf.n->w:boolean
        // field-ref: com.google.obf.n->x:boolean
        // field-ref: com.google.obf.n->y:boolean
        // field-ref: com.google.obf.n->J:boolean
        // field-ref: com.google.obf.n->G:int
        // field-ref: com.google.obf.n->H:int
        // field-ref: com.google.obf.n->a:com.google.obf.c
        // field-ref: com.google.obf.c->b:int
        // field-ref: com.google.obf.c->b:int
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // invoke: java.util.List.clear():void
        // invoke: android.media.MediaCodec.stop():void
        // invoke: android.media.MediaCodec.release():void
        // invoke: android.media.MediaCodec.release():void
    }
    protected n():void {
        // registers=4, insnsUnits=73, instructions=37, tries=0
        // field-ref: com.google.obf.n->B:long
        // field-ref: com.google.obf.n->C:int
        // field-ref: com.google.obf.n->D:int
        // field-ref: com.google.obf.n->O:boolean
        // field-ref: com.google.obf.n->N:boolean
        // field-ref: com.google.obf.n->i:java.util.List
        // field-ref: com.google.obf.n->x:boolean
        // field-ref: com.google.obf.n->y:boolean
        // field-ref: com.google.obf.n->r:boolean
        // field-ref: com.google.obf.n->u:boolean
        // field-ref: com.google.obf.n->J:boolean
        // field-ref: com.google.obf.n->H:int
        // field-ref: com.google.obf.n->o:android.media.MediaCodec
        // field-ref: com.google.obf.n->I:boolean
        // field-ref: com.google.obf.n->F:boolean
        // field-ref: com.google.obf.n->m:com.google.obf.q
        // field-ref: com.google.obf.n->G:int
        // invoke: java.util.List.clear():void
        // invoke: com.google.obf.n.m():void
        // invoke: com.google.obf.n.j():void
        // invoke: android.media.MediaCodec.flush():void
        // invoke: com.google.obf.n.m():void
        // invoke: com.google.obf.n.j():void
    }
    protected final o():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.n->K:int
    }
    protected p():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
}
