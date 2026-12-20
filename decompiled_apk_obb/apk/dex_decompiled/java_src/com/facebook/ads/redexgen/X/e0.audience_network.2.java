package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class e0 {
    public final java.util.Map A00;
    public final java.util.Set A01;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // field-ref: com.facebook.ads.redexgen.X.e0->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.e0->A01:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.e1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.e0.<init>():void
    }
    private A00():java.util.Collection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.e0->A01:java.util.Set
    }
    private A01():java.util.Collection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.e0->A00:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
    }
    public static A02(com.facebook.ads.redexgen.X.e0):java.util.Collection {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.e0.A01():java.util.Collection
    }
    public static A03(com.facebook.ads.redexgen.X.e0):java.util.Collection {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.e0.A00():java.util.Collection
    }
    private A04():void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // type-ref: com.facebook.ads.redexgen.X.eD
        // field-ref: com.facebook.ads.redexgen.X.e0->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.e0->A01:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.e0->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.eD->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.e0->A01:java.util.Set
        // invoke: java.util.Map.clear():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Set.clear():void
    }
    public static A05(com.facebook.ads.redexgen.X.e0):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.e0.A04():void
    }
    private A06(com.facebook.ads.redexgen.X.eD):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.e0->A01:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.e0->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.eD->A03:java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public static A07(com.facebook.ads.redexgen.X.e0, com.facebook.ads.redexgen.X.eD):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.e0.A06(com.facebook.ads.redexgen.X.eD):boolean
    }
}
