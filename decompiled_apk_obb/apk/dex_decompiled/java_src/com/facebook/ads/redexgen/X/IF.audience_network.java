package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class IF {
    public static java.lang.String[] A02;
    public final java.util.List A00;
    public final java.util.Map A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "Wtk3PbCDBweHk5gehud8YCSUQvC6nwdT"
        // const-string: "sCNfoUxWKDpS1RUAZ9HMqXb5hXmFNfsl"
        // const-string: "G0Sd6xJJ5dzC67Fn3g26DayECdEiqz7K"
        // const-string: "NSE2Gca4KsMRHPK68YKw53X7X1h8nHIG"
        // const-string: "XGHGYVKNABmBEqteJ7Uc8xn1n3vNB0mC"
        // const-string: "OOR0T5nG4ewoAkig5Bp6LvVgvITCNpR4"
        // const-string: "EPz2kWxbcMMvM"
        // const-string: "ydI7STvXrHNyhiZlA4K5PEkXlAxdK"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.IF->A02:java.lang.String[]
    }
    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.IF->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.IF->A00:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private A00(java.lang.String, java.lang.Object):com.facebook.ads.redexgen.X.IF {
        // registers=6, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IF->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.IF->A00:java.util.List
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public final A01(java.lang.String):com.facebook.ads.redexgen.X.IF {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IF->A00:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.IF->A01:java.util.Map
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final A02(java.lang.String, long):com.facebook.ads.redexgen.X.IF {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.facebook.ads.redexgen.X.IF.A00(java.lang.String, java.lang.Object):com.facebook.ads.redexgen.X.IF
    }
    public final A03(java.lang.String, java.lang.String):com.facebook.ads.redexgen.X.IF {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.IF.A00(java.lang.String, java.lang.Object):com.facebook.ads.redexgen.X.IF
    }
    public final A04():java.util.List {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.IF->A00:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public final A05():java.util.Map {
        // registers=7, insnsUnits=77, instructions=40, tries=0
        // const-string: "Wf4wPrtpL1AEFsgXvSrjN8BWozQaFEDb"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.RuntimeException
        // type-ref: java.util.Map$Entry
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.IF->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.IF->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.IF->A02:java.lang.String[]
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.util.Map$Entry.setValue(java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
}
