package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class b8 implements com.facebook.ads.redexgen.X.62 {
    public static java.lang.String[] A01;
    public final java.util.Map A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "00MHKwkDmYoCx2OGjgEThOFtXdhQRjTN"
        // const-string: "7Ria84C0K"
        // const-string: "Ef46Z6TVH4NcbkjVvmEOqYFgRFOKpwYs"
        // const-string: "vDkYYDvZcNCUpf8elhY6lCtHoiks0igx"
        // const-string: "DcHCx27DST8xJ8i8V4O5Sgcxtk3BoSo4"
        // const-string: "aRh12LJ8xJf1WwvMgk22O9V5avURmtja"
        // const-string: "8W8Gty0itChe2KZHdRNz96726BmzX04b"
        // const-string: "FJvJLlvq782Xeh3qU1n4ZIKrAnM2Vabf"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.b8->A01:java.lang.String[]
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.b8->A00:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final ADz():java.lang.String {
        // registers=4, insnsUnits=50, instructions=27, tries=1
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.60
        // field-ref: com.facebook.ads.redexgen.X.b8->A00:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.60.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final reset():void {
        // registers=4, insnsUnits=44, instructions=26, tries=1
        // const-string: "pUfrmNlD3Jjwd3BaOF4VLqTdMmEyzhLC"
        // const-string: "lXluT4ZzsD6fM7rO3zGi3X1PCHmREvtS"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.b8->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.b8->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.b8->A01:java.lang.String[]
        // invoke: java.util.Map.clear():void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
