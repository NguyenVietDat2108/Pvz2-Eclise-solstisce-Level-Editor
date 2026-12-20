package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class he {
    private final java.util.List a;

    public <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.he->a:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.he->a:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener
        // field-ref: com.google.obf.he->a:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener.onAdError(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
    }
    public b(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.he->a:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "ErrorListenerSupport [errorListeners="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.he->a:java.util.List
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
