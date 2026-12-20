package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 91 {
    public static java.util.concurrent.atomic.AtomicInteger A00;
    public static byte[] A01;
    public static java.lang.String[] A02;
    public static final java.lang.Object A03;
    public static final java.lang.String A04;
    public static final java.util.Map A05;
    public static final java.util.Set A06;

    public static <clinit>():void {
        // registers=3, insnsUnits=94, instructions=49, tries=0
        // const-string: "TEIgz1GSUxi0w6HxI"
        // const-string: "WqDufwBE7AlvD41n6qdN4YbCXU2LtDad"
        // const-string: "95AkSvnB6didgYS0"
        // const-string: "q9Pm9O4XheyxpjJIaV85netzFUNpUTJ1"
        // const-string: "laKi0sQOm1cRNFPmXQKezZzTFfBBOlTJ"
        // const-string: "R9By8R7rHrFXxi8d0eZrOpOQKJFwFXXr"
        // const-string: "DNKj97yZe49oXEmfRz7aINNiwqbkjDQZ"
        // const-string: "HsAQREGxpVIGFVt11mTJ2r8ajNtMZb1h"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.91
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.91->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A00:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.facebook.ads.redexgen.X.91.A06():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Collections.synchronizedSet(java.util.Set):java.util.Set
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.content.Context):int {
        // registers=6, insnsUnits=41, instructions=22, tries=0
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: java.util.Set.size():int
    }
    public static A01(java.lang.String, com.facebook.ads.redexgen.X.8U, java.util.Map):com.facebook.ads.redexgen.X.93 {
        // registers=9, insnsUnits=37, instructions=19, tries=1
        // type-ref: com.facebook.ads.redexgen.X.8n
        // type-ref: com.facebook.ads.redexgen.X.93
        // invoke: com.facebook.ads.redexgen.X.8n.<init>(java.lang.String, java.util.Map, boolean):void
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A01():double
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8n.A02():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.93.<init>(double, java.lang.String, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.91.A0C(com.facebook.ads.redexgen.X.93, com.facebook.ads.redexgen.X.8U):void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.91->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03(com.facebook.ads.redexgen.X.8U):org.json.JSONArray {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.91.A04(com.facebook.ads.redexgen.X.8U, int):org.json.JSONArray
    }
    public static A04(com.facebook.ads.redexgen.X.8U, int):org.json.JSONArray {
        // registers=12, insnsUnits=280, instructions=146, tries=8
        // type-ref: org.json.JSONArray
        // type-ref: java.io.File
        // type-ref: java.io.InputStreamReader
        // type-ref: java.io.BufferedReader
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.91->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8U.getFilesDir():java.io.File
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.openFileInput(java.lang.String):java.io.FileInputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.facebook.ads.redexgen.X.91.A0E(java.lang.String, int):void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
    }
    public static A05(com.facebook.ads.redexgen.X.93):org.json.JSONObject {
        // registers=6, insnsUnits=150, instructions=74, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.93.A03():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.93.A01():double
        // invoke: com.facebook.ads.redexgen.X.MC.A02(double):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.93.A00():double
        // invoke: com.facebook.ads.redexgen.X.MC.A02(double):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.93.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.93.A04():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.93.A04():java.util.Map
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
    public static A06():void {
        // registers=1, insnsUnits=219, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.91->A01:byte[]
    }
    public static A07(android.content.Context):void {
        // registers=6, insnsUnits=54, instructions=28, tries=1
        // type-ref: java.io.File
        // field-ref: com.facebook.ads.redexgen.X.91->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: com.facebook.ads.redexgen.X.91.A09(android.content.Context, int):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
    }
    public static A08(android.content.Context):void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.91.A09(android.content.Context, int):void
    }
    public static A09(android.content.Context, int):void {
        // registers=7, insnsUnits=45, instructions=24, tries=0
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public static A0A(com.facebook.ads.redexgen.X.8U, java.lang.String):void {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // type-ref: java.io.File
        // type-ref: java.lang.RuntimeException
        // invoke: com.facebook.ads.redexgen.X.8U.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
    }
    public static A0B(com.facebook.ads.redexgen.X.Xn, java.lang.String):void {
        // registers=5, insnsUnits=62, instructions=31, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public static A0C(com.facebook.ads.redexgen.X.93, com.facebook.ads.redexgen.X.8U):void {
        // registers=10, insnsUnits=260, instructions=129, tries=5
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.91->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A00:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.facebook.ads.redexgen.X.JS.A07(android.content.Context):int
        // invoke: java.io.File.length():long
        // invoke: java.io.File.delete():boolean
        // invoke: com.facebook.ads.redexgen.X.91.A09(android.content.Context, int):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: com.facebook.ads.redexgen.X.8U.A02():com.facebook.ads.redexgen.X.8X
        // invoke: com.facebook.ads.redexgen.X.8X.A4S():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A01(java.lang.String, com.facebook.ads.redexgen.X.8U, java.util.Map):com.facebook.ads.redexgen.X.93
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.91.A05(com.facebook.ads.redexgen.X.93):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.8U.openFileOutput(java.lang.String, int):java.io.FileOutputStream
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.91.A08(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
    }
    public static A0D(java.lang.String):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public static A0E(java.lang.String, int):void {
        // registers=6, insnsUnits=75, instructions=38, tries=0
        // const-string: "rEqe91lv7lznGuMpeMm8YlOivWfc8wjs"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static A0F(com.facebook.ads.redexgen.X.8U):boolean {
        // registers=4, insnsUnits=52, instructions=29, tries=0
        // const-string: "3ABJ1YchwKShiC4YrWnTlA0erUDCQvCN"
        // const-string: "wuaZskSkctYpKQ1vHIoiu3NDqUJM9HRQ"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.JS.A0O(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.91.A0H(com.facebook.ads.redexgen.X.8U):boolean
        // invoke: com.facebook.ads.redexgen.X.91.A0G(com.facebook.ads.redexgen.X.8U):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A0G(com.facebook.ads.redexgen.X.8U):boolean {
        // registers=15, insnsUnits=473, instructions=238, tries=11
        // const-string: "N2MSSJLvxCxpns9Z"
        // type-ref: org.json.JSONArray
        // type-ref: java.io.File
        // type-ref: java.io.InputStreamReader
        // type-ref: java.io.BufferedReader
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Integer
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.91->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.8z->A2L:int
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8U.getFilesDir():java.io.File
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.openFileInput(java.lang.String):java.io.FileInputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.JS.A02(android.content.Context):int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.facebook.ads.redexgen.X.91.A0D(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.openFileOutput(java.lang.String, int):java.io.FileOutputStream
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: com.facebook.ads.redexgen.X.91.A00(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.91.A09(android.content.Context, int):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
    }
    public static A0H(com.facebook.ads.redexgen.X.8U):boolean {
        // registers=18, insnsUnits=741, instructions=382, tries=22
        // const-string: "PaJ69Xgk2FO5ZkKDoxQsNWOe25Zt4Hgu"
        // const-string: "CXUo6jkI5Gt7UUmN"
        // const-string: "5g0JUrEh0vZBC0xIdGY5Cf0OjIySTxzX"
        // const-string: "HuNI9qzVvthHZilyqIW5EcFx7hAvsArE"
        // const-string: "176byPTwp8PeW1YXDDcgD8a0wUBBNRH2"
        // const-string: "jcKNqamBcvklkeP0bbsTmizCjUFiSh8q"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.InputStreamReader
        // type-ref: java.io.BufferedReader
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.91->A03:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8z->A2L:int
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A0A(com.facebook.ads.redexgen.X.8U, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.facebook.ads.redexgen.X.8U.openFileOutput(java.lang.String, int):java.io.FileOutputStream
        // invoke: com.facebook.ads.redexgen.X.8U.openFileInput(java.lang.String):java.io.FileInputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.JS.A02(android.content.Context):int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.facebook.ads.redexgen.X.91.A0D(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8U.openFileInput(java.lang.String):java.io.FileInputStream
        // invoke: com.facebook.ads.redexgen.X.8U.openFileOutput(java.lang.String, int):java.io.FileOutputStream
        // invoke: java.io.FileInputStream.read(byte[]):int
        // invoke: java.io.FileOutputStream.write(byte[], int, int):void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.91.A0A(com.facebook.ads.redexgen.X.8U, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.91.A00(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.91.A09(android.content.Context, int):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.91.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.8y.A3Q(java.lang.Throwable):void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A0I(java.lang.String):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.91->A06:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.91->A05:java.util.Map
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
}
