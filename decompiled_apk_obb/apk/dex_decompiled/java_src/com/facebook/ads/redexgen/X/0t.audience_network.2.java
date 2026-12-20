package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0t {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public org.json.JSONObject A00;
    public final java.util.LinkedHashSet A01;
    public final java.util.concurrent.atomic.AtomicReference A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "Nqgg"
        // const-string: "8wGIqWp"
        // const-string: "y92csH8tMmRGnIZZsga62xjDucPy6znH"
        // const-string: "NuhdC57WslsG6uEsDnOxbiezpeKaNBmF"
        // const-string: "EG4F575TP"
        // const-string: "HLT5liagTN6y0JvSt92F6CLrVRU5nCH8"
        // const-string: "PjujBbxPTNTRaLXrj7yD38jvaiKi7YAc"
        // const-string: "GRbHVCF"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0t->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.0t.A01():void
    }
    public <init>():void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: org.json.JSONObject
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A02:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0t->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=58, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0t->A03:byte[]
    }
    public final A02():java.lang.String {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0t->A02:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
    }
    public final A03():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
    }
    public final A04():void {
        // registers=4, insnsUnits=42, instructions=23, tries=1
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // field-ref: com.facebook.ads.redexgen.X.0t->A02:java.util.concurrent.atomic.AtomicReference
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.LinkedHashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public final A05(java.lang.String):void {
        // registers=5, insnsUnits=66, instructions=33, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.0t.A09(org.json.JSONObject):void
    }
    public final A06(java.lang.String):void {
        // registers=5, insnsUnits=47, instructions=25, tries=1
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.size():int
        // invoke: com.facebook.ads.redexgen.X.1O.A00():int
        // invoke: java.util.LinkedHashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.LinkedHashSet.remove(java.lang.Object):boolean
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.67.A03():void
    }
    public final A07(java.lang.String):void {
        // registers=6, insnsUnits=52, instructions=31, tries=1
        // type-ref: org.json.JSONArray
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.facebook.ads.redexgen.X.1O.A00():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
    }
    public final A08(java.lang.String):void {
        // registers=3, insnsUnits=14, instructions=9, tries=1
        // field-ref: com.facebook.ads.redexgen.X.0t->A01:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.remove(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.67.A03():void
    }
    public final A09(org.json.JSONObject):void {
        // registers=12, insnsUnits=197, instructions=101, tries=0
        // const-string: "tpg9MOL30KnGen5hdACKzszPCJWxtgkM"
        // const-string: "0kRc9hG2BxRGhE0oYKlFhIYiMAEEJmAF"
        // type-ref: com.facebook.ads.redexgen.X.1O
        // type-ref: com.facebook.ads.redexgen.X.1O
        // type-ref: com.facebook.ads.redexgen.X.1O
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.0t->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0t->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0t->A00:org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
        // invoke: com.facebook.ads.redexgen.X.1O.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.1O.A06(org.json.JSONArray):void
        // invoke: com.facebook.ads.redexgen.X.0t.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.1O.A04(int):void
        // invoke: com.facebook.ads.redexgen.X.1O.A05(int, int, long, int):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
