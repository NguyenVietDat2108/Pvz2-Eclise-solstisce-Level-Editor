package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class i implements com.google.obf.h {
    private final android.os.Handler a;
    private final com.google.obf.j b;
    private final java.util.concurrent.CopyOnWriteArraySet c;
    private final com.google.obf.q[][] d;
    private final int[] e;
    private boolean f;
    private int g;
    private int h;

    public <init>(int, int, int):void {
        // registers=11, insnsUnits=51, instructions=26, tries=0
        // const-string: "ExoPlayerImpl"
        // const-string: "Init ExoPlayerLib/1.5.16"
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // type-ref: com.google.obf.q[][]
        // type-ref: int[]
        // type-ref: com.google.obf.i$1
        // type-ref: com.google.obf.j
        // field-ref: com.google.obf.i->f:boolean
        // field-ref: com.google.obf.i->g:int
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.obf.i->d:com.google.obf.q[][]
        // field-ref: com.google.obf.i->e:int[]
        // field-ref: com.google.obf.i->a:android.os.Handler
        // field-ref: com.google.obf.i->f:boolean
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: java.lang.Object.<init>():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
        // invoke: com.google.obf.i$1.<init>(com.google.obf.i):void
        // invoke: com.google.obf.j.<init>(android.os.Handler, boolean, int[], int, int):void
    }
    public a():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.i->g:int
    }
    public a(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: com.google.obf.j.a(long):void
    }
    a(android.os.Message):void {
        // registers=6, insnsUnits=141, instructions=74, tries=0
        // type-ref: com.google.obf.g
        // type-ref: com.google.obf.h$c
        // type-ref: com.google.obf.h$c
        // type-ref: com.google.obf.h$c
        // type-ref: com.google.obf.h$c
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.obf.i->h:int
        // field-ref: com.google.obf.i->h:int
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: android.os.Message->arg1:int
        // field-ref: com.google.obf.i->g:int
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.obf.i->f:boolean
        // field-ref: com.google.obf.i->g:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.obf.i->d:com.google.obf.q[][]
        // field-ref: android.os.Message->arg1:int
        // field-ref: com.google.obf.i->g:int
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.obf.i->f:boolean
        // field-ref: com.google.obf.i->g:int
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.h$c.a(com.google.obf.g):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.h$c.a():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.h$c.a(boolean, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.h$c.a(boolean, int):void
    }
    public a(com.google.obf.h$a, int, java.lang.Object):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: com.google.obf.j.a(com.google.obf.h$a, int, java.lang.Object):void
    }
    public a(com.google.obf.h$c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // invoke: java.util.concurrent.CopyOnWriteArraySet.add(java.lang.Object):boolean
    }
    public a(boolean):void {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.google.obf.h$c
        // field-ref: com.google.obf.i->f:boolean
        // field-ref: com.google.obf.i->f:boolean
        // field-ref: com.google.obf.i->h:int
        // field-ref: com.google.obf.i->h:int
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.obf.i->g:int
        // invoke: com.google.obf.j.a(boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.h$c.a(boolean, int):void
    }
    public a(com.google.obf.x[]):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.i->d:com.google.obf.q[][]
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
        // invoke: com.google.obf.j.a(com.google.obf.x[]):void
    }
    public b():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: com.google.obf.j.c():void
    }
    public b(com.google.obf.h$a, int, java.lang.Object):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: com.google.obf.j.b(com.google.obf.h$a, int, java.lang.Object):void
    }
    public b(com.google.obf.h$c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.i->c:java.util.concurrent.CopyOnWriteArraySet
        // invoke: java.util.concurrent.CopyOnWriteArraySet.remove(java.lang.Object):boolean
    }
    public c():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // field-ref: com.google.obf.i->a:android.os.Handler
        // invoke: com.google.obf.j.d():void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
    public d():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: com.google.obf.j.b():long
    }
    public e():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.i->b:com.google.obf.j
        // invoke: com.google.obf.j.a():long
    }
}
