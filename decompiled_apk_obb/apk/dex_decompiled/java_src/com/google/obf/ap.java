package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class ap {
    private final com.google.obf.cx a;
    private final int b;
    private final com.google.obf.ap$a c;
    private final java.util.concurrent.LinkedBlockingDeque d;
    private final com.google.obf.ap$b e;
    private final com.google.obf.dw f;
    private long g;
    private long h;
    private com.google.obf.cw i;
    private int j;

    public <init>(com.google.obf.cx):void {
        // registers=4, insnsUnits=45, instructions=21, tries=0
        // type-ref: com.google.obf.ap$a
        // type-ref: java.util.concurrent.LinkedBlockingDeque
        // type-ref: com.google.obf.ap$b
        // type-ref: com.google.obf.dw
        // field-ref: com.google.obf.ap->a:com.google.obf.cx
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // field-ref: com.google.obf.ap->d:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.obf.ap->e:com.google.obf.ap$b
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.ap->j:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.cx.b():int
        // invoke: com.google.obf.ap$a.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingDeque.<init>():void
        // invoke: com.google.obf.ap$b.<init>(com.google.obf.ap$1):void
        // invoke: com.google.obf.dw.<init>(int):void
    }
    private a(int):int {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->a:com.google.obf.cx
        // field-ref: com.google.obf.ap->i:com.google.obf.cw
        // field-ref: com.google.obf.ap->d:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->j:int
        // invoke: com.google.obf.cx.a():com.google.obf.cw
        // invoke: java.util.concurrent.LinkedBlockingDeque.add(java.lang.Object):boolean
        // invoke: java.lang.Math.min(int, int):int
    }
    private a(long, java.nio.ByteBuffer, int):void {
        // registers=9, insnsUnits=39, instructions=22, tries=0
        // type-ref: com.google.obf.cw
        // field-ref: com.google.obf.ap->g:long
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->d:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.obf.cw->a:byte[]
        // invoke: com.google.obf.ap.b(long):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.concurrent.LinkedBlockingDeque.peek():java.lang.Object
        // invoke: com.google.obf.cw.a(int):int
        // invoke: java.nio.ByteBuffer.put(byte[], int, int):java.nio.ByteBuffer
    }
    private a(long, byte[], int):void {
        // registers=10, insnsUnits=42, instructions=24, tries=0
        // type-ref: com.google.obf.cw
        // field-ref: com.google.obf.ap->g:long
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->d:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.obf.cw->a:byte[]
        // invoke: com.google.obf.ap.b(long):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.concurrent.LinkedBlockingDeque.peek():java.lang.Object
        // invoke: com.google.obf.cw.a(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private a(com.google.obf.t, com.google.obf.ap$b):void {
        // registers=16, insnsUnits=187, instructions=104, tries=0
        // type-ref: byte[]
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: com.google.obf.ap$b->a:long
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.e->a:byte[]
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.e->a:byte[]
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.e->a:byte[]
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.e->d:int[]
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.e->e:int[]
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.dw->a:byte[]
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.ap->f:com.google.obf.dw
        // field-ref: com.google.obf.t->c:int
        // field-ref: com.google.obf.ap$b->a:long
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.ap$b->b:byte[]
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.e->a:byte[]
        // field-ref: com.google.obf.ap$b->a:long
        // field-ref: com.google.obf.ap$b->a:long
        // field-ref: com.google.obf.ap$b->a:long
        // field-ref: com.google.obf.t->c:int
        // field-ref: com.google.obf.t->c:int
        // invoke: com.google.obf.ap.a(long, byte[], int):void
        // invoke: com.google.obf.ap.a(long, byte[], int):void
        // invoke: com.google.obf.ap.a(long, byte[], int):void
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.ap.b(com.google.obf.dw, int):void
        // invoke: com.google.obf.ap.a(long, byte[], int):void
        // invoke: com.google.obf.dw.c(int):void
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.dw.s():int
        // invoke: com.google.obf.e.a(int, int[], int[], byte[], byte[], int):void
    }
    private b(long):void {
        // registers=7, insnsUnits=35, instructions=21, tries=0
        // type-ref: com.google.obf.cw
        // field-ref: com.google.obf.ap->g:long
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->a:com.google.obf.cx
        // field-ref: com.google.obf.ap->d:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.obf.ap->g:long
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->g:long
        // invoke: java.util.concurrent.LinkedBlockingDeque.remove():java.lang.Object
        // invoke: com.google.obf.cx.a(com.google.obf.cw):void
    }
    private static b(com.google.obf.dw, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: byte[]
        // invoke: com.google.obf.dw.c():int
        // invoke: com.google.obf.dw.a(byte[], int):void
    }
    public a(com.google.obf.ak, int, boolean):int {
        // registers=7, insnsUnits=44, instructions=25, tries=0
        // type-ref: java.io.EOFException
        // field-ref: com.google.obf.ap->i:com.google.obf.cw
        // field-ref: com.google.obf.cw->a:byte[]
        // field-ref: com.google.obf.ap->i:com.google.obf.cw
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->h:long
        // field-ref: com.google.obf.ap->h:long
        // invoke: com.google.obf.ap.a(int):int
        // invoke: com.google.obf.cw.a(int):int
        // invoke: com.google.obf.ak.a(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
    }
    public a():void {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // type-ref: com.google.obf.cw[]
        // type-ref: com.google.obf.cw[]
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // field-ref: com.google.obf.ap->a:com.google.obf.cx
        // field-ref: com.google.obf.ap->d:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.obf.ap->d:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.obf.ap->g:long
        // field-ref: com.google.obf.ap->h:long
        // field-ref: com.google.obf.ap->i:com.google.obf.cw
        // field-ref: com.google.obf.ap->b:int
        // field-ref: com.google.obf.ap->j:int
        // invoke: com.google.obf.ap$a.a():void
        // invoke: java.util.concurrent.LinkedBlockingDeque.size():int
        // invoke: java.util.concurrent.LinkedBlockingDeque.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.obf.cx.a(com.google.obf.cw[]):void
        // invoke: java.util.concurrent.LinkedBlockingDeque.clear():void
    }
    public a(long, int, long, int, byte[]):void {
        // registers=16, insnsUnits=11, instructions=8, tries=0
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // invoke: com.google.obf.ap$a.a(long, int, long, int, byte[]):void
    }
    public a(com.google.obf.dw, int):void {
        // registers=8, insnsUnits=35, instructions=20, tries=0
        // field-ref: com.google.obf.ap->i:com.google.obf.cw
        // field-ref: com.google.obf.cw->a:byte[]
        // field-ref: com.google.obf.ap->i:com.google.obf.cw
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->j:int
        // field-ref: com.google.obf.ap->h:long
        // field-ref: com.google.obf.ap->h:long
        // invoke: com.google.obf.ap.a(int):int
        // invoke: com.google.obf.cw.a(int):int
        // invoke: com.google.obf.dw.a(byte[], int, int):void
    }
    public a(long):boolean {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // invoke: com.google.obf.ap$a.a(long):long
        // invoke: com.google.obf.ap.b(long):void
    }
    public a(com.google.obf.t):boolean {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // field-ref: com.google.obf.ap->e:com.google.obf.ap$b
        // invoke: com.google.obf.ap$a.a(com.google.obf.t, com.google.obf.ap$b):boolean
    }
    public b():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // invoke: com.google.obf.ap$a.b():long
        // invoke: com.google.obf.ap.b(long):void
    }
    public b(com.google.obf.t):boolean {
        // registers=5, insnsUnits=50, instructions=25, tries=0
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // field-ref: com.google.obf.ap->e:com.google.obf.ap$b
        // field-ref: com.google.obf.ap->e:com.google.obf.ap$b
        // field-ref: com.google.obf.t->c:int
        // field-ref: com.google.obf.ap->e:com.google.obf.ap$b
        // field-ref: com.google.obf.ap$b->a:long
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.t->c:int
        // field-ref: com.google.obf.ap->c:com.google.obf.ap$a
        // invoke: com.google.obf.ap$a.a(com.google.obf.t, com.google.obf.ap$b):boolean
        // invoke: com.google.obf.t.a():boolean
        // invoke: com.google.obf.ap.a(com.google.obf.t, com.google.obf.ap$b):void
        // invoke: com.google.obf.t.a(int):void
        // invoke: com.google.obf.ap.a(long, java.nio.ByteBuffer, int):void
        // invoke: com.google.obf.ap$a.b():long
        // invoke: com.google.obf.ap.b(long):void
    }
    public c():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ap->h:long
    }
}
