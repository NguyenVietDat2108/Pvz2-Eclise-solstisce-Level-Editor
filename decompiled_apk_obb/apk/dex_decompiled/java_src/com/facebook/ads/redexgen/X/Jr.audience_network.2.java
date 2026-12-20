package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Jr {
    public static byte[] A00;
    public static java.lang.String[] A01;
    public static final java.lang.String A02;
    public static final java.util.Map A03;
    public static final java.util.concurrent.atomic.AtomicInteger A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=73, instructions=40, tries=0
        // const-string: "8rCQ87LDNJC1DhxZ6fCr2sl9z"
        // const-string: "5Hodpo98FOR"
        // const-string: "IALBcgKUANLjYRQ96HtZ7fzkbeR9jBcx"
        // const-string: "zTQAh3vDqOojvZYlgAqVeqBvFcLoF4J3"
        // const-string: "z7HIEgV6NC3"
        // const-string: "WxYOl0mgWg7jzfrY8MiYRxzCEbOVsE5E"
        // const-string: "Fx"
        // const-string: "GTrmlcJrnfi84XLQulxC5fcTBIr6OicG"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.Jr
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.Jr->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Jr->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Jr->A04:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.Jr->A03:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Jr.A04():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():java.lang.String {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // const-string: "AE0Gj58Mw00GT5T1b1OvPEW6lBfcUrG3"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Jr->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Jr->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Jr->A01:java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Jr->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():java.util.Map {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // const-string: "kE3yWNDHHw7"
        // const-string: "pIXzG0En7nL"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Jr->A03:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Jr->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Jr->A01:java.lang.String[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A03():java.util.concurrent.atomic.AtomicInteger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Jr->A04:java.util.concurrent.atomic.AtomicInteger
    }
    public static A04():void {
        // registers=1, insnsUnits=118, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Jr->A00:byte[]
    }
    public static A05(com.facebook.ads.redexgen.X.8U):void {
        // registers=4, insnsUnits=41, instructions=24, tries=2
        // type-ref: com.facebook.ads.redexgen.X.Jr
        // type-ref: com.facebook.ads.redexgen.X.UL
        // field-ref: com.facebook.ads.redexgen.X.Jr->A04:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.Jr->A04:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.MQ->A06:java.util.concurrent.Executor
        // invoke: com.facebook.ads.redexgen.X.Jr.A0B(com.facebook.ads.redexgen.X.8U):boolean
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
        // invoke: com.facebook.ads.redexgen.X.UL.<init>(com.facebook.ads.redexgen.X.8U):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public static A06(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.Qv, java.util.Map):void {
        // registers=10, insnsUnits=327, instructions=155, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.93
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: com.facebook.ads.redexgen.X.R9
        // type-ref: com.facebook.ads.redexgen.X.UK
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Jr.A09(com.facebook.ads.redexgen.X.8U, java.util.Map):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Jr.A09(com.facebook.ads.redexgen.X.8U, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A01():double
        // invoke: com.facebook.ads.redexgen.X.9P.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.93.<init>(double, java.lang.String, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.91.A05(com.facebook.ads.redexgen.X.93):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.R9.<init>():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.R9.A07(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A6d():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.R9.A08():byte[]
        // invoke: com.facebook.ads.redexgen.X.UK.<init>(com.facebook.ads.redexgen.X.8U):void
        // invoke: com.facebook.ads.redexgen.X.Qv.AD9(java.lang.String, byte[], com.facebook.ads.redexgen.X.Qw):void
    }
    public static A07(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.Qv, java.util.Map):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Jr.A06(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.Qv, java.util.Map):void
    }
    public static A08(com.facebook.ads.redexgen.X.8U, java.lang.String):void {
        // registers=8, insnsUnits=145, instructions=75, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Jr
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Jr->A04:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.Jr->A03:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Jr->A03:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Jr->A03:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Jr.A0B(com.facebook.ads.redexgen.X.8U):boolean
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.Jr.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public static A09(com.facebook.ads.redexgen.X.8U, java.util.Map):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: com.facebook.ads.redexgen.X.8U.A02():com.facebook.ads.redexgen.X.8X
        // invoke: com.facebook.ads.redexgen.X.8X.A4S():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public static A0A(double, int):boolean {
        // registers=8, insnsUnits=15, instructions=11, tries=0
    }
    public static A0B(com.facebook.ads.redexgen.X.8U):boolean {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.JS.A0U(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A00():double
        // invoke: com.facebook.ads.redexgen.X.JS.A0C(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.Jr.A0A(double, int):boolean
    }
}
