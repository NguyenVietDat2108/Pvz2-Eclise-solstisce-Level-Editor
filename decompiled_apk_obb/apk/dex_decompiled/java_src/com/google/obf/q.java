package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class q implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator x;
    public final java.lang.String a;
    public final java.lang.String b;
    public final int c;
    public final int d;
    public final long e;
    public final java.util.List f;
    public final boolean g;
    public final int h;
    public final int i;
    public final int j;
    public final int k;
    public final int l;
    public final float m;
    public final int n;
    public final byte[] o;
    public final com.google.obf.d p;
    public final int q;
    public final int r;
    public final int s;
    public final int t;
    public final int u;
    public final java.lang.String v;
    public final long w;
    private int y;
    private android.media.MediaFormat z;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.obf.q$1
        // field-ref: com.google.obf.q->x:android.os.Parcelable$Creator
        // invoke: com.google.obf.q$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=6, insnsUnits=171, instructions=88, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.d
        // type-ref: com.google.obf.d
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readFloat():float
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readLong():long
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readList(java.util.List, java.lang.ClassLoader):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    <init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void {
        // registers=29, insnsUnits=96, instructions=54, tries=0
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.dl.a(java.lang.String):java.lang.String
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public static a():com.google.obf.q {
        // registers=5, insnsUnits=11, instructions=7, tries=0
        // const-string: "application/id3"
        // invoke: com.google.obf.q.a(java.lang.String, java.lang.String, int, long):com.google.obf.q
    }
    public static a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, int, float):com.google.obf.q {
        // registers=38, insnsUnits=54, instructions=27, tries=0
        // type-ref: com.google.obf.q
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    public static a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, int, float, byte[], int, com.google.obf.d):com.google.obf.q {
        // registers=41, insnsUnits=54, instructions=27, tries=0
        // type-ref: com.google.obf.q
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    public static a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, java.lang.String):com.google.obf.q {
        // registers=21, insnsUnits=19, instructions=13, tries=0
        // invoke: com.google.obf.q.a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, java.lang.String, int):com.google.obf.q
    }
    public static a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, java.lang.String, int):com.google.obf.q {
        // registers=38, insnsUnits=54, instructions=27, tries=0
        // type-ref: com.google.obf.q
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    public static a(java.lang.String, java.lang.String, int, long):com.google.obf.q {
        // registers=32, insnsUnits=50, instructions=27, tries=0
        // type-ref: com.google.obf.q
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    public static a(java.lang.String, java.lang.String, int, long, java.lang.String):com.google.obf.q {
        // registers=14, insnsUnits=15, instructions=9, tries=0
        // invoke: com.google.obf.q.a(java.lang.String, java.lang.String, int, long, java.lang.String, long):com.google.obf.q
    }
    public static a(java.lang.String, java.lang.String, int, long, java.lang.String, long):com.google.obf.q {
        // registers=35, insnsUnits=48, instructions=27, tries=0
        // type-ref: com.google.obf.q
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    public static a(java.lang.String, java.lang.String, int, long, java.util.List, java.lang.String):com.google.obf.q {
        // registers=34, insnsUnits=51, instructions=27, tries=0
        // type-ref: com.google.obf.q
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    private static a(android.media.MediaFormat, com.google.obf.d):void {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "color-transfer"
        // const-string: "color-standard"
        // const-string: "color-range"
        // const-string: "hdr-static-info"
        // field-ref: com.google.obf.d->c:int
        // field-ref: com.google.obf.d->a:int
        // field-ref: com.google.obf.d->b:int
        // field-ref: com.google.obf.d->d:byte[]
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, byte[]):void
    }
    private static final a(android.media.MediaFormat, java.lang.String, int):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
    }
    private static final a(android.media.MediaFormat, java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.media.MediaFormat.setString(java.lang.String, java.lang.String):void
    }
    private static a(android.media.MediaFormat, java.lang.String, byte[]):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: android.media.MediaFormat.setByteBuffer(java.lang.String, java.nio.ByteBuffer):void
    }
    public a(int):com.google.obf.q {
        // registers=31, insnsUnits=85, instructions=43, tries=0
        // type-ref: com.google.obf.q
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    public a(int, int):com.google.obf.q {
        // registers=31, insnsUnits=81, instructions=41, tries=0
        // type-ref: com.google.obf.q
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // invoke: com.google.obf.q.<init>(java.lang.String, java.lang.String, int, int, long, int, int, int, float, int, int, java.lang.String, long, java.util.List, boolean, int, int, int, int, int, byte[], int, com.google.obf.d):void
    }
    public final b():android.media.MediaFormat {
        // registers=7, insnsUnits=162, instructions=73, tries=0
        // const-string: "mime"
        // const-string: "language"
        // const-string: "max-input-size"
        // const-string: "width"
        // const-string: "height"
        // const-string: "rotation-degrees"
        // const-string: "max-width"
        // const-string: "max-height"
        // const-string: "channel-count"
        // const-string: "sample-rate"
        // const-string: "encoder-delay"
        // const-string: "encoder-padding"
        // const-string: "csd-"
        // const-string: "durationUs"
        // type-ref: android.media.MediaFormat
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // field-ref: com.google.obf.q->z:android.media.MediaFormat
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // field-ref: com.google.obf.q->z:android.media.MediaFormat
        // field-ref: com.google.obf.q->z:android.media.MediaFormat
        // invoke: android.media.MediaFormat.<init>():void
        // invoke: android.media.MediaFormat.setString(java.lang.String, java.lang.String):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, java.lang.String):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, java.lang.String, int):void
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: android.media.MediaFormat.setByteBuffer(java.lang.String, java.nio.ByteBuffer):void
        // invoke: android.media.MediaFormat.setLong(java.lang.String, long):void
        // invoke: com.google.obf.q.a(android.media.MediaFormat, com.google.obf.d):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=231, instructions=120, tries=0
        // type-ref: com.google.obf.q
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->f:java.util.List
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.obf.ea.a(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.ea.a(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.ea.a(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: com.google.obf.ea.a(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public hashCode():int {
        // registers=6, insnsUnits=182, instructions=108, tries=0
        // type-ref: byte[]
        // field-ref: com.google.obf.q->y:int
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->y:int
        // field-ref: com.google.obf.q->y:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Float.floatToRawIntBits(float):int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Arrays.hashCode(byte[]):int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public toString():java.lang.String {
        // registers=22, insnsUnits=215, instructions=89, tries=0
        // const-string: "MediaFormat("
        // const-string: ", "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=128, instructions=54, tries=0
        // field-ref: com.google.obf.q->a:java.lang.String
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.q->c:int
        // field-ref: com.google.obf.q->d:int
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->h:int
        // field-ref: com.google.obf.q->i:int
        // field-ref: com.google.obf.q->l:int
        // field-ref: com.google.obf.q->m:float
        // field-ref: com.google.obf.q->q:int
        // field-ref: com.google.obf.q->r:int
        // field-ref: com.google.obf.q->v:java.lang.String
        // field-ref: com.google.obf.q->w:long
        // field-ref: com.google.obf.q->f:java.util.List
        // field-ref: com.google.obf.q->g:boolean
        // field-ref: com.google.obf.q->j:int
        // field-ref: com.google.obf.q->k:int
        // field-ref: com.google.obf.q->s:int
        // field-ref: com.google.obf.q->t:int
        // field-ref: com.google.obf.q->u:int
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->o:byte[]
        // field-ref: com.google.obf.q->n:int
        // field-ref: com.google.obf.q->p:com.google.obf.d
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeFloat(float):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeList(java.util.List):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
