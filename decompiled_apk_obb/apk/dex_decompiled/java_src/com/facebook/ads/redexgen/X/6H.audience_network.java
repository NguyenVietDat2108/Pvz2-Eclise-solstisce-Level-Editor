package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 6H {
    public static java.lang.String[] A02;
    public final int A00;
    public final java.util.concurrent.LinkedBlockingDeque A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "dOZKS2ZI7II"
        // const-string: "H1g7gqR2EKn"
        // const-string: "HfxVquxaUjpYbjJdoITajwkesDv6b5OP"
        // const-string: "LKGrDWI4UhzaVgtHDOFVkFmAOkdfM3kS"
        // const-string: "eoAuUQbCqIbnVyiqi6nAqoKpMgu8SE72"
        // const-string: "BREsl3NjjeIkGT8YX46XMxY6QnBlFPku"
        // const-string: "r0N9JiiALcRfLFwgFUe0Fbolf1MfiQ1h"
        // const-string: "O05UPhpRrjuDMd"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6H->A02:java.lang.String[]
    }
    public <init>(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.6H->A00:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingDeque.<init>(int):void
    }
    public final A00():int {
        // registers=5, insnsUnits=40, instructions=24, tries=1
        // const-string: "R8iXUhs6Ry9t7OlTnDSaYaqPOUvaVcmE"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.6H->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6H->A02:java.lang.String[]
        // invoke: java.util.concurrent.LinkedBlockingDeque.remainingCapacity():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A01():java.lang.Object {
        // registers=2, insnsUnits=23, instructions=16, tries=1
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // invoke: java.util.concurrent.LinkedBlockingDeque.isEmpty():boolean
        // invoke: java.util.concurrent.LinkedBlockingDeque.peekFirst():java.lang.Object
    }
    public final A02():java.lang.Object {
        // registers=2, insnsUnits=23, instructions=16, tries=1
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // invoke: java.util.concurrent.LinkedBlockingDeque.isEmpty():boolean
        // invoke: java.util.concurrent.LinkedBlockingDeque.peekLast():java.lang.Object
    }
    public final A03():java.util.List {
        // registers=4, insnsUnits=31, instructions=18, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingDeque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final A04(java.lang.Object):void {
        // registers=3, insnsUnits=36, instructions=21, tries=2
        // field-ref: com.facebook.ads.redexgen.X.6H->A00:int
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.6H->A01:java.util.concurrent.LinkedBlockingDeque
        // invoke: java.util.concurrent.LinkedBlockingDeque.isEmpty():boolean
        // invoke: com.facebook.ads.redexgen.X.6H.A00():int
        // invoke: java.util.concurrent.LinkedBlockingDeque.removeFirst():java.lang.Object
        // invoke: java.util.concurrent.LinkedBlockingDeque.offer(java.lang.Object):boolean
    }
}
