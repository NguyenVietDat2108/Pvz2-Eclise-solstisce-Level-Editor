package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class R9 implements java.util.Map {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public java.util.Map A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "PF87FPxaVTPso7PkqBpb9R8ptdrOrcnN"
        // const-string: "LLxQm2Zb2cHXH3GFymsIhrLJVNNE7YVf"
        // const-string: "GuFHMY1Ngi3Kc2EktfHyZFCwamvVcTYP"
        // const-string: "RLQ8yg86xneBytoGnRzJJpBSehxbgMLw"
        // const-string: "NMpoE2AaAPP7Vgv"
        // const-string: "uWFt37UVBdA9eGMxe0FCLaB7SA4moHLj"
        // const-string: "Z5zgjYqznpdx1Id"
        // const-string: "YNAb6cApL15ElRgBdI6o6I27RW0RMDqg"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.R9->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.R9.A03():void
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=62, instructions=35, tries=0
        // const-string: "S05lPw0aRgv2lts"
        // const-string: "ULH8g1fEmmBcyVg"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.R9->A01:byte[]
        // field-ref: com.facebook.ads.redexgen.X.R9->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.R9->A02:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private final A01(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    private final A02(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public static A03():void {
        // registers=1, insnsUnits=18, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.R9->A01:byte[]
    }
    public final A04(java.lang.String, java.lang.String):com.facebook.ads.redexgen.X.R9 {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final A05(java.util.Map):com.facebook.ads.redexgen.X.R9 {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.R9.putAll(java.util.Map):void
    }
    public final A06():java.lang.String {
        // registers=10, insnsUnits=139, instructions=75, tries=1
        // const-string: "xulkP76phNp8oPrFkycOZ9oAWaaFvsfs"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.R9->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.R9->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.R9.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.R9.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.R9.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.R9.A00(int, int, int):java.lang.String
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final A07(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final A08():byte[] {
        // registers=6, insnsUnits=23, instructions=14, tries=1
        // invoke: com.facebook.ads.redexgen.X.R9.A06():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.R9.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.clear():void
    }
    public final containsKey(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public final containsValue(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.containsValue(java.lang.Object):boolean
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
    }
    public final get(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.R9.A01(java.lang.Object):java.lang.String
    }
    public final isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public final keySet():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
    }
    public final put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.facebook.ads.redexgen.X.R9.A07(java.lang.String, java.lang.String):java.lang.String
    }
    public final putAll(java.util.Map):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.R9.A02(java.lang.Object):java.lang.String
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.size():int
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R9->A00:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
    }
}
