package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 2b implements java.util.Iterator, java.util.Map$Entry {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public int A00;
    public int A01;
    public boolean A02;
    public final com.facebook.ads.redexgen.X.2d A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "XqZAhum"
        // const-string: "ZDgQMvtBgNrA71zPtdKPERKXDyY"
        // const-string: ""
        // const-string: "fQnh1QnAdjSL19mcL6hVXdKAmOMxUcoe"
        // const-string: "Jl6IPYfhih6t3CzPawLUV"
        // const-string: "5ptyQxfboOWL43Tud8kOlHSoYTCJZrHB"
        // const-string: "GBGqVCnWWQQidVcjkSktabcuIfs5iNWm"
        // const-string: "2xozQVjtj3EM4viJRxfTyERGPuYGzhPM"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.2b->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.2b.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.2d):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2b->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.2d.A04():int
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.2b->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private final A01():java.util.Map$Entry {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // invoke: com.facebook.ads.redexgen.X.2b.hasNext():boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public static A02():void {
        // registers=1, insnsUnits=44, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.2b->A04:byte[]
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=66, instructions=36, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2d.A07(int, int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2W.A04(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2d.A07(int, int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2W.A04(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.2b.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getKey():java.lang.Object {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // invoke: com.facebook.ads.redexgen.X.2d.A07(int, int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2b.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getValue():java.lang.Object {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // invoke: com.facebook.ads.redexgen.X.2d.A07(int, int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2b.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A00:int
    }
    public final hashCode():int {
        // registers=6, insnsUnits=85, instructions=48, tries=0
        // const-string: "cWQoJWn94PUAudj4depS9TLvBWA1Kd9i"
        // const-string: "6piqOMntm5J7SpM7GaPxMNyHyjGIVV8O"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.2b->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.2d.A07(int, int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2d.A07(int, int):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.facebook.ads.redexgen.X.2b.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.2b.A01():java.util.Map$Entry
    }
    public final remove():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // invoke: com.facebook.ads.redexgen.X.2d.A0E(int):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public final setValue(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.2b->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2b->A03:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2b->A01:int
        // invoke: com.facebook.ads.redexgen.X.2d.A08(int, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.2b.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.2b.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.2b.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.2b.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
