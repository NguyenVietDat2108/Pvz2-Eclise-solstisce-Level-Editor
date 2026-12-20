package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Tg implements com.facebook.ads.redexgen.X.M1 {
    public final java.util.Collection A00;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.Tg->A00:java.util.Collection
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.Lz):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Tg.<init>():void
    }
    public final ADH(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Tg->A00:java.util.Collection
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public final flush():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tg->A00:java.util.Collection
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
