package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class bA implements com.facebook.ads.redexgen.X.5k {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public java.util.Set A00;
    public final com.facebook.ads.redexgen.X.RK A01;
    public final java.util.List A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "Yyt8Jrp"
        // const-string: "FvQHlihhdkZe9tXm7YLHdG4gIBqm"
        // const-string: "h7ITXytSbKbsxwMfZDKdUPEvMsTrizAq"
        // const-string: "0TuNzKSIMRKA8K3EzRQL94hbriXTa7QT"
        // const-string: "ySuQOOQJHVodSpCznPaDLfXVVxuxvbGA"
        // const-string: "XYB8XYCfCTfWBGtKG07Wi1HuHmIQx2qC"
        // const-string: "71D0xe3tljOi7f3b0iOVOXaXnoSWhNo4"
        // const-string: "dwdYeokke3ChTNA3vTF4hdqHGwVronGN"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.bA->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.bA.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.GR):void {
        // registers=4, insnsUnits=39, instructions=17, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.bB
        // field-ref: com.facebook.ads.redexgen.X.bA->A00:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.bA->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.RL->A0B:com.facebook.ads.redexgen.X.RL
        // field-ref: com.facebook.ads.redexgen.X.bA->A01:com.facebook.ads.redexgen.X.RK
        // field-ref: com.facebook.ads.redexgen.X.bA->A01:com.facebook.ads.redexgen.X.RK
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.facebook.ads.redexgen.X.GR.A4N(com.facebook.ads.redexgen.X.RL):com.facebook.ads.redexgen.X.RK
        // invoke: com.facebook.ads.redexgen.X.bB.<init>(com.facebook.ads.redexgen.X.bA):void
        // invoke: com.facebook.ads.redexgen.X.RK.A3E(com.facebook.ads.redexgen.X.RM):void
        // invoke: com.facebook.ads.redexgen.X.bA.A03():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.bA->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(org.json.JSONObject):java.util.Set {
        // registers=7, insnsUnits=81, instructions=45, tries=0
        // const-string: "2zeGpFgTpOohtr7xv9EhLTO87hKhrQIZ"
        // const-string: "Z45Lb0RXWpRaUi2IX7mXCACeVe5qt7dU"
        // type-ref: java.util.HashSet
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.bA->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.bA->A04:java.lang.String[]
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.facebook.ads.redexgen.X.bA.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.b9.A00(org.json.JSONObject):com.facebook.ads.redexgen.X.b9
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A02():void {
        // registers=1, insnsUnits=21, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.bA->A03:byte[]
    }
    private A03():void {
        // registers=8, insnsUnits=120, instructions=66, tries=2
        // type-ref: com.facebook.ads.redexgen.X.5m
        // type-ref: com.facebook.ads.redexgen.X.5n
        // type-ref: java.lang.Object[]
        // field-ref: com.facebook.ads.redexgen.X.bA->A01:com.facebook.ads.redexgen.X.RK
        // field-ref: com.facebook.ads.redexgen.X.bA->A01:com.facebook.ads.redexgen.X.RK
        // field-ref: com.facebook.ads.redexgen.X.bA->A00:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.bA->A00:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.bA->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.bA->A00:java.util.Set
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.RK.A8c():boolean
        // invoke: com.facebook.ads.internal.api.BuildConfigApi.isDebug():boolean
        // invoke: com.facebook.ads.redexgen.X.RK.A6I():org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.bA.A01(org.json.JSONObject):java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.5m.A3R():void
        // invoke: com.facebook.ads.internal.api.BuildConfigApi.isDebug():boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.bA.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5n.A7i():com.facebook.ads.redexgen.X.5o
        // invoke: com.facebook.ads.redexgen.X.5n.getUrl():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static A04(com.facebook.ads.redexgen.X.bA):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.bA.A03():void
    }
    public final A3C(com.facebook.ads.redexgen.X.5m):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bA->A02:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final A5i():java.util.Set {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // type-ref: java.util.HashSet
        // field-ref: com.facebook.ads.redexgen.X.bA->A00:java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
}
