package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class hn implements android.os.Handler$Callback {
    private final com.google.obf.hn$a a;
    protected final long b;
    protected boolean c;
    private java.util.List d;

    <init>(long):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.hn.<init>(com.google.obf.hn$a, long):void
    }
    <init>(com.google.obf.hn$a, long):void {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.hn$a
        // type-ref: android.os.Handler
        // field-ref: com.google.obf.hn->c:boolean
        // field-ref: com.google.obf.hn->d:java.util.List
        // field-ref: com.google.obf.hn->b:long
        // field-ref: com.google.obf.hn->a:com.google.obf.hn$a
        // field-ref: com.google.obf.hn->a:com.google.obf.hn$a
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.os.Handler.<init>(android.os.Handler$Callback):void
        // invoke: com.google.obf.hn$a.<init>(android.os.Handler):void
    }
    public abstract a():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
    }
    public a(com.google.obf.hn$b):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hn->d:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public b():void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.hn->c:boolean
        // field-ref: com.google.obf.hn->c:boolean
        // field-ref: com.google.obf.hn->a:com.google.obf.hn$a
        // invoke: com.google.obf.hn$a.b(int):boolean
    }
    public b(com.google.obf.hn$b):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hn->d:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public c():void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.hn->c:boolean
        // field-ref: com.google.obf.hn->c:boolean
        // field-ref: com.google.obf.hn->a:com.google.obf.hn$a
        // invoke: com.google.obf.hn$a.c(int):boolean
    }
    public handleMessage(android.os.Message):boolean {
        // registers=5, insnsUnits=49, instructions=26, tries=0
        // type-ref: com.google.obf.hn$b
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.obf.hn->a:com.google.obf.hn$a
        // field-ref: com.google.obf.hn->d:java.util.List
        // field-ref: com.google.obf.hn->a:com.google.obf.hn$a
        // field-ref: com.google.obf.hn->b:long
        // invoke: com.google.obf.hn$a.a(int):void
        // invoke: com.google.obf.hn.a():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.hn$b.a(com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void
        // invoke: com.google.obf.hn$a.a(int, long):boolean
    }
}
