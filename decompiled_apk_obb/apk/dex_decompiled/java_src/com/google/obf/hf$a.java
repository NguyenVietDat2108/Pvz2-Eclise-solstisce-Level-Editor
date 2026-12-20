package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class hf$a implements com.google.obf.h$c {
    final com.google.obf.hf a;

    <init>(com.google.obf.hf):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hf$a->a:com.google.obf.hf
        // invoke: java.lang.Object.<init>():void
    }
    public a():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public a(com.google.obf.g):void {
        // registers=4, insnsUnits=42, instructions=19, tries=0
        // const-string: "Player Error:"
        // const-string: "IMA SDK"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hf$a->a:com.google.obf.hf
        // invoke: com.google.obf.hf.b(com.google.obf.hf):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public a(boolean, int):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback
        // field-ref: com.google.obf.hf$a->a:com.google.obf.hf
        // invoke: com.google.obf.hf.d(com.google.obf.hf):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback.onEnded():void
    }
}
