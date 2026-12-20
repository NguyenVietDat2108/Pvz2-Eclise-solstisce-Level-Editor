package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Im {
    public int A00;
    public final java.lang.Object A01;
    public final java.util.PriorityQueue A02;

    public <init>():void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.PriorityQueue
        // field-ref: com.facebook.ads.redexgen.X.Im->A01:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.Im->A02:java.util.PriorityQueue
        // field-ref: com.facebook.ads.redexgen.X.Im->A00:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.reverseOrder():java.util.Comparator
        // invoke: java.util.PriorityQueue.<init>(int, java.util.Comparator):void
    }
    public final A00(int):void {
        // registers=5, insnsUnits=25, instructions=15, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Im->A01:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.Im->A02:java.util.PriorityQueue
        // field-ref: com.facebook.ads.redexgen.X.Im->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Im->A00:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.PriorityQueue.add(java.lang.Object):boolean
        // invoke: java.lang.Math.max(int, int):int
    }
    public final A01(int):void {
        // registers=4, insnsUnits=18, instructions=12, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Im->A01:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.Im->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Im->A01:java.lang.Object
        // invoke: java.lang.Object.wait():void
    }
    public final A02(int):void {
        // registers=5, insnsUnits=20, instructions=13, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Il
        // field-ref: com.facebook.ads.redexgen.X.Im->A01:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.Im->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Im->A00:int
        // invoke: com.facebook.ads.redexgen.X.Il.<init>(int, int):void
    }
    public final A03(int):void {
        // registers=5, insnsUnits=47, instructions=26, tries=1
        // type-ref: java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.Im->A01:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.Im->A02:java.util.PriorityQueue
        // field-ref: com.facebook.ads.redexgen.X.Im->A02:java.util.PriorityQueue
        // field-ref: com.facebook.ads.redexgen.X.Im->A02:java.util.PriorityQueue
        // field-ref: com.facebook.ads.redexgen.X.Im->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Im->A01:java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.PriorityQueue.remove(java.lang.Object):boolean
        // invoke: java.util.PriorityQueue.isEmpty():boolean
        // invoke: java.util.PriorityQueue.peek():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Object.notifyAll():void
    }
}
