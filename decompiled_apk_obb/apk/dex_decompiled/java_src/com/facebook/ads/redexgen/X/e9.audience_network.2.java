package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class e9 {
    public final java.util.Map A00;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.facebook.ads.redexgen.X.e9->A00:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
    }
    public final A00(android.view.View):com.facebook.ads.redexgen.X.eD {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.eD
        // field-ref: com.facebook.ads.redexgen.X.e9->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.eD->A06:com.facebook.ads.redexgen.X.eD
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final A01(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.e9->A00:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final A02(android.view.View, com.facebook.ads.redexgen.X.eD):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.e9->A00:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final A03(java.util.Collection):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.view.View
        // field-ref: com.facebook.ads.redexgen.X.e9->A00:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
}
