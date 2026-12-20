package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class aa {
    public static boolean a;
    public static boolean b;
    private int A;
    private int B;
    private long C;
    private long D;
    private long E;
    private float F;
    private byte[] G;
    private int H;
    private int I;
    private java.nio.ByteBuffer J;
    private boolean K;
    private final com.google.obf.z c;
    private final android.os.ConditionVariable d;
    private final long[] e;
    private final com.google.obf.aa$a f;
    private android.media.AudioTrack g;
    private android.media.AudioTrack h;
    private int i;
    private int j;
    private int k;
    private int l;
    private int m;
    private boolean n;
    private int o;
    private int p;
    private long q;
    private int r;
    private int s;
    private long t;
    private long u;
    private boolean v;
    private long w;
    private java.lang.reflect.Method x;
    private long y;
    private long z;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.obf.aa.<init>(com.google.obf.z, int):void
    }
    public <init>(com.google.obf.z, int):void {
        // registers=6, insnsUnits=86, instructions=45, tries=1
        // const-string: "getLatency"
        // type-ref: android.os.ConditionVariable
        // type-ref: android.media.AudioTrack
        // type-ref: java.lang.Class[]
        // type-ref: com.google.obf.aa$c
        // type-ref: com.google.obf.aa$b
        // type-ref: com.google.obf.aa$a
        // type-ref: long[]
        // field-ref: com.google.obf.aa->c:com.google.obf.z
        // field-ref: com.google.obf.aa->d:android.os.ConditionVariable
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->x:java.lang.reflect.Method
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->e:long[]
        // field-ref: com.google.obf.aa->k:int
        // field-ref: com.google.obf.aa->F:float
        // field-ref: com.google.obf.aa->B:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.ConditionVariable.<init>(boolean):void
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.google.obf.aa$c.<init>():void
        // invoke: com.google.obf.aa$b.<init>():void
        // invoke: com.google.obf.aa$a.<init>(com.google.obf.aa$1):void
    }
    private static a(int, java.nio.ByteBuffer):int {
        // registers=4, insnsUnits=54, instructions=29, tries=0
        // const-string: "Unexpected audio encoding: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.obf.dk.a():int
        // invoke: com.google.obf.dk.a(java.nio.ByteBuffer):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.dn.a(java.nio.ByteBuffer):int
    }
    private static a(android.media.AudioTrack, java.nio.ByteBuffer, int):int {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: android.media.AudioTrack.write(java.nio.ByteBuffer, int, int):int
    }
    private a(long):long {
        // registers=5, insnsUnits=5, instructions=4, tries=0
        // field-ref: com.google.obf.aa->o:int
    }
    static a(com.google.obf.aa):android.os.ConditionVariable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.aa->d:android.os.ConditionVariable
    }
    private static a(java.nio.ByteBuffer, int, int, int, java.nio.ByteBuffer):java.nio.ByteBuffer {
        // registers=10, insnsUnits=129, instructions=65, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
    }
    private static a(android.media.AudioTrack, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.media.AudioTrack.setVolume(float):int
    }
    private static b(java.lang.String):int {
        // registers=4, insnsUnits=100, instructions=45, tries=0
        // const-string: "audio/vnd.dts.hd"
        // const-string: "audio/eac3"
        // const-string: "audio/ac3"
        // const-string: "audio/vnd.dts"
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private b(long):long {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.obf.aa->i:int
    }
    private static b(android.media.AudioTrack, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.media.AudioTrack.setStereoVolume(float, float):int
    }
    private c(long):long {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.obf.aa->i:int
    }
    private l():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->F:float
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->F:float
        // invoke: com.google.obf.aa.a():boolean
        // invoke: com.google.obf.aa.a(android.media.AudioTrack, float):void
        // invoke: com.google.obf.aa.b(android.media.AudioTrack, float):void
    }
    private m():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.obf.aa$2
        // field-ref: com.google.obf.aa->g:android.media.AudioTrack
        // field-ref: com.google.obf.aa->g:android.media.AudioTrack
        // invoke: com.google.obf.aa$2.<init>(com.google.obf.aa, android.media.AudioTrack):void
        // invoke: com.google.obf.aa$2.start():void
    }
    private n():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.obf.aa->B:int
        // invoke: com.google.obf.aa.a():boolean
    }
    private o():void {
        // registers=18, insnsUnits=346, instructions=170, tries=1
        // const-string: "AudioTrack"
        // const-string: ", "
        // const-string: "Spurious audio timestamp (system clock mismatch): "
        // const-string: "Spurious audio timestamp (frame position mismatch): "
        // const-string: "Ignoring impossibly large audio latency: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.aa$e
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.aa$e
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->u:long
        // field-ref: com.google.obf.aa->e:long[]
        // field-ref: com.google.obf.aa->r:int
        // field-ref: com.google.obf.aa->r:int
        // field-ref: com.google.obf.aa->s:int
        // field-ref: com.google.obf.aa->s:int
        // field-ref: com.google.obf.aa->u:long
        // field-ref: com.google.obf.aa->t:long
        // field-ref: com.google.obf.aa->s:int
        // field-ref: com.google.obf.aa->t:long
        // field-ref: com.google.obf.aa->e:long[]
        // field-ref: com.google.obf.aa->t:long
        // field-ref: com.google.obf.aa->w:long
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->v:boolean
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->D:long
        // field-ref: com.google.obf.aa->v:boolean
        // field-ref: com.google.obf.aa->b:boolean
        // field-ref: com.google.obf.aa->v:boolean
        // field-ref: com.google.obf.aa->b:boolean
        // field-ref: com.google.obf.aa->v:boolean
        // field-ref: com.google.obf.aa->x:java.lang.reflect.Method
        // field-ref: com.google.obf.aa->n:boolean
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->q:long
        // field-ref: com.google.obf.aa->E:long
        // field-ref: com.google.obf.aa->E:long
        // field-ref: com.google.obf.aa->E:long
        // field-ref: com.google.obf.aa->x:java.lang.reflect.Method
        // field-ref: com.google.obf.aa->w:long
        // invoke: com.google.obf.aa$a.c():long
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.obf.aa.s():boolean
        // invoke: com.google.obf.aa$a.d():boolean
        // invoke: com.google.obf.aa$a.e():long
        // invoke: com.google.obf.aa$a.f():long
        // invoke: java.lang.Math.abs(long):long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.aa$e.<init>(java.lang.String):void
        // invoke: com.google.obf.aa.b(long):long
        // invoke: java.lang.Math.abs(long):long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.aa$e.<init>(java.lang.String):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private p():void {
        // registers=6, insnsUnits=37, instructions=21, tries=1
        // type-ref: com.google.obf.aa$d
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->i:int
        // field-ref: com.google.obf.aa->j:int
        // field-ref: com.google.obf.aa->p:int
        // invoke: android.media.AudioTrack.getState():int
        // invoke: android.media.AudioTrack.release():void
        // invoke: com.google.obf.aa$d.<init>(int, int, int, int):void
    }
    private q():long {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.aa->n:boolean
        // field-ref: com.google.obf.aa->z:long
        // field-ref: com.google.obf.aa->y:long
        // invoke: com.google.obf.aa.a(long):long
    }
    private r():void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.obf.aa->t:long
        // field-ref: com.google.obf.aa->s:int
        // field-ref: com.google.obf.aa->r:int
        // field-ref: com.google.obf.aa->u:long
        // field-ref: com.google.obf.aa->v:boolean
        // field-ref: com.google.obf.aa->w:long
    }
    private s():boolean {
        // registers=3, insnsUnits=18, instructions=12, tries=0
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->m:int
    }
    private t():boolean {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // invoke: com.google.obf.aa.s():boolean
        // invoke: android.media.AudioTrack.getPlayState():int
        // invoke: android.media.AudioTrack.getPlaybackHeadPosition():int
    }
    public a(int):int {
        // registers=12, insnsUnits=115, instructions=60, tries=0
        // type-ref: android.media.AudioTrack
        // type-ref: android.media.AudioTrack
        // type-ref: android.media.AudioTrack
        // field-ref: com.google.obf.aa->d:android.os.ConditionVariable
        // field-ref: com.google.obf.aa->k:int
        // field-ref: com.google.obf.aa->i:int
        // field-ref: com.google.obf.aa->j:int
        // field-ref: com.google.obf.aa->m:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->k:int
        // field-ref: com.google.obf.aa->i:int
        // field-ref: com.google.obf.aa->j:int
        // field-ref: com.google.obf.aa->m:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->a:boolean
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->g:android.media.AudioTrack
        // field-ref: com.google.obf.aa->g:android.media.AudioTrack
        // field-ref: com.google.obf.aa->k:int
        // field-ref: com.google.obf.aa->g:android.media.AudioTrack
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // invoke: android.os.ConditionVariable.block():void
        // invoke: android.media.AudioTrack.<init>(int, int, int, int, int, int):void
        // invoke: android.media.AudioTrack.<init>(int, int, int, int, int, int, int):void
        // invoke: com.google.obf.aa.p():void
        // invoke: android.media.AudioTrack.getAudioSessionId():int
        // invoke: android.media.AudioTrack.getAudioSessionId():int
        // invoke: com.google.obf.aa.m():void
        // invoke: android.media.AudioTrack.<init>(int, int, int, int, int, int, int):void
        // invoke: com.google.obf.aa.s():boolean
        // invoke: com.google.obf.aa$a.a(android.media.AudioTrack, boolean):void
        // invoke: com.google.obf.aa.l():void
    }
    public a(java.nio.ByteBuffer, int, int, long):int {
        // registers=23, insnsUnits=348, instructions=187, tries=0
        // const-string: "Discontinuity detected [expected "
        // const-string: ", got "
        // const-string: "]"
        // const-string: "AudioTrack"
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // type-ref: com.google.obf.aa$f
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->I:int
        // field-ref: com.google.obf.aa->m:int
        // field-ref: com.google.obf.aa->l:int
        // field-ref: com.google.obf.aa->K:boolean
        // field-ref: com.google.obf.aa->l:int
        // field-ref: com.google.obf.aa->J:java.nio.ByteBuffer
        // field-ref: com.google.obf.aa->J:java.nio.ByteBuffer
        // field-ref: com.google.obf.aa->J:java.nio.ByteBuffer
        // field-ref: com.google.obf.aa->I:int
        // field-ref: com.google.obf.aa->n:boolean
        // field-ref: com.google.obf.aa->A:int
        // field-ref: com.google.obf.aa->m:int
        // field-ref: com.google.obf.aa->A:int
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.aa->C:long
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.aa->C:long
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.aa->C:long
        // field-ref: com.google.obf.aa->C:long
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->G:byte[]
        // field-ref: com.google.obf.aa->G:byte[]
        // field-ref: com.google.obf.aa->G:byte[]
        // field-ref: com.google.obf.aa->H:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.aa->y:long
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->o:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->I:int
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->G:byte[]
        // field-ref: com.google.obf.aa->H:int
        // field-ref: com.google.obf.aa->H:int
        // field-ref: com.google.obf.aa->H:int
        // field-ref: com.google.obf.aa->K:boolean
        // field-ref: com.google.obf.aa->J:java.nio.ByteBuffer
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->I:int
        // field-ref: com.google.obf.aa->I:int
        // field-ref: com.google.obf.aa->I:int
        // field-ref: com.google.obf.aa->n:boolean
        // field-ref: com.google.obf.aa->y:long
        // field-ref: com.google.obf.aa->y:long
        // field-ref: com.google.obf.aa->z:long
        // field-ref: com.google.obf.aa->A:int
        // field-ref: com.google.obf.aa->z:long
        // invoke: com.google.obf.aa.s():boolean
        // invoke: android.media.AudioTrack.getPlayState():int
        // invoke: android.media.AudioTrack.getPlayState():int
        // invoke: com.google.obf.aa$a.b():long
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.aa.a(java.nio.ByteBuffer, int, int, int, java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: com.google.obf.aa.a(int, java.nio.ByteBuffer):int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.obf.aa.q():long
        // invoke: com.google.obf.aa.b(long):long
        // invoke: java.lang.Math.abs(long):long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.nio.ByteBuffer.get(byte[], int, int):java.nio.ByteBuffer
        // invoke: com.google.obf.aa$a.b():long
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.media.AudioTrack.write(byte[], int, int):int
        // invoke: com.google.obf.aa.a(android.media.AudioTrack, java.nio.ByteBuffer, int):int
        // invoke: com.google.obf.aa$f.<init>(int):void
    }
    public a(boolean):long {
        // registers=8, insnsUnits=94, instructions=54, tries=0
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->v:boolean
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->C:long
        // field-ref: com.google.obf.aa->s:int
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->C:long
        // field-ref: com.google.obf.aa->t:long
        // field-ref: com.google.obf.aa->C:long
        // field-ref: com.google.obf.aa->E:long
        // invoke: com.google.obf.aa.n():boolean
        // invoke: android.media.AudioTrack.getPlayState():int
        // invoke: com.google.obf.aa.o():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.obf.aa$a.e():long
        // invoke: com.google.obf.aa$a.g():float
        // invoke: com.google.obf.aa.c(long):long
        // invoke: com.google.obf.aa$a.f():long
        // invoke: com.google.obf.aa.b(long):long
        // invoke: com.google.obf.aa$a.c():long
    }
    public a(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.aa->F:float
        // field-ref: com.google.obf.aa->F:float
        // invoke: com.google.obf.aa.l():void
    }
    public a(android.media.PlaybackParams):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // invoke: com.google.obf.aa$a.a(android.media.PlaybackParams):void
    }
    public a(java.lang.String, int, int, int):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.google.obf.aa.a(java.lang.String, int, int, int, int):void
    }
    public a(java.lang.String, int, int, int, int):void {
        // registers=14, insnsUnits=326, instructions=168, tries=0
        // const-string: "Unsupported channel count: "
        // const-string: "foster"
        // const-string: "NVIDIA"
        // const-string: "audio/raw"
        // const-string: "fugu"
        // const-string: "Unsupported PCM encoding: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.b->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->c:java.lang.String
        // field-ref: com.google.obf.b->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.aa->l:int
        // field-ref: com.google.obf.aa->i:int
        // field-ref: com.google.obf.aa->j:int
        // field-ref: com.google.obf.aa->l:int
        // field-ref: com.google.obf.aa->n:boolean
        // field-ref: com.google.obf.aa->i:int
        // field-ref: com.google.obf.aa->j:int
        // field-ref: com.google.obf.aa->m:int
        // field-ref: com.google.obf.aa->o:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->o:int
        // field-ref: com.google.obf.aa->o:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->p:int
        // field-ref: com.google.obf.aa->q:long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.obf.aa.b(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.obf.aa.a():boolean
        // invoke: com.google.obf.aa.j():void
        // invoke: android.media.AudioTrack.getMinBufferSize(int, int, int):int
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.aa.c(long):long
        // invoke: com.google.obf.aa.c(long):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.obf.aa.a(long):long
        // invoke: com.google.obf.aa.b(long):long
    }
    public a():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
    }
    public a(java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.obf.aa->c:com.google.obf.z
        // invoke: com.google.obf.aa.b(java.lang.String):int
        // invoke: com.google.obf.z.a(int):boolean
    }
    public b():int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.obf.aa.a(int):int
    }
    public b(int):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.obf.aa->k:int
        // field-ref: com.google.obf.aa->k:int
        // invoke: com.google.obf.aa.j():void
    }
    public c():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.aa->p:int
    }
    public d():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.aa->q:long
    }
    public e():void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.obf.aa->D:long
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // invoke: com.google.obf.aa.a():boolean
        // invoke: java.lang.System.nanoTime():long
        // invoke: android.media.AudioTrack.play():void
    }
    public f():void {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.aa->B:int
    }
    public g():void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // invoke: com.google.obf.aa.a():boolean
        // invoke: com.google.obf.aa.q():long
        // invoke: com.google.obf.aa$a.a(long):void
    }
    public h():boolean {
        // registers=6, insnsUnits=30, instructions=17, tries=0
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // invoke: com.google.obf.aa.a():boolean
        // invoke: com.google.obf.aa.q():long
        // invoke: com.google.obf.aa$a.b():long
        // invoke: com.google.obf.aa.t():boolean
    }
    public i():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // invoke: com.google.obf.aa.a():boolean
        // invoke: com.google.obf.aa.r():void
        // invoke: com.google.obf.aa$a.a():void
    }
    public j():void {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // type-ref: com.google.obf.aa$1
        // field-ref: com.google.obf.aa->y:long
        // field-ref: com.google.obf.aa->z:long
        // field-ref: com.google.obf.aa->A:int
        // field-ref: com.google.obf.aa->I:int
        // field-ref: com.google.obf.aa->B:int
        // field-ref: com.google.obf.aa->E:long
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->h:android.media.AudioTrack
        // field-ref: com.google.obf.aa->f:com.google.obf.aa$a
        // field-ref: com.google.obf.aa->d:android.os.ConditionVariable
        // invoke: com.google.obf.aa.a():boolean
        // invoke: com.google.obf.aa.r():void
        // invoke: android.media.AudioTrack.getPlayState():int
        // invoke: android.media.AudioTrack.pause():void
        // invoke: com.google.obf.aa$a.a(android.media.AudioTrack, boolean):void
        // invoke: android.os.ConditionVariable.close():void
        // invoke: com.google.obf.aa$1.<init>(com.google.obf.aa, android.media.AudioTrack):void
        // invoke: com.google.obf.aa$1.start():void
    }
    public k():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.obf.aa.j():void
        // invoke: com.google.obf.aa.m():void
    }
}
