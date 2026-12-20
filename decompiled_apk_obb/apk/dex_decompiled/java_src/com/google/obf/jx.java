package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract class jx implements java.util.Iterator {
    final java.util.Iterator b;

    abstract b(java.lang.Object):java.lang.Object {
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.jx->b:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.jx->b:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.jx.b(java.lang.Object):java.lang.Object
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.jx->b:java.util.Iterator
        // invoke: java.util.Iterator.remove():void
    }
}
