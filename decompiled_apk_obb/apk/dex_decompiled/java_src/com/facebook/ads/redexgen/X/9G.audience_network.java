package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 9G {
    public static byte[] A05;
    public static java.lang.String[] A06;
    public java.lang.String A00;
    public java.lang.String A01;
    public java.lang.String A02;
    public java.util.Date A03;
    public boolean A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "eUnDvYC27elWl0OIYD"
        // const-string: "wrMh9NtoanrD8h1augOH3NVqQQ0tAgF4"
        // const-string: "3vDVqZB4rWVKvgx5b3OF0nUGahQCrcY0"
        // const-string: "6DD0LSomG9znTW4FMaj4ZQ8CLI18bTcT"
        // const-string: "m4OyWRD3KmqD5PEshfLk2St9BNh2LjNQ"
        // const-string: "DUnTMJffq4UJY2Y02e5xG0xwhTP4jnlH"
        // const-string: "V"
        // const-string: "fiQ9VXnw7bAvrgjS7V4rUJQz4dMTS6ql"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9G->A06:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.9G.A02():void
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String, java.util.Date):void {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9G->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9G->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9G->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9G->A03:java.util.Date
        // field-ref: com.facebook.ads.redexgen.X.9G->A04:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(org.json.JSONObject):void {
        // registers=9, insnsUnits=65, instructions=34, tries=0
        // type-ref: java.util.Date
        // invoke: com.facebook.ads.redexgen.X.9G.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9G.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9G.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9G.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
        // invoke: java.util.Date.<init>(long):void
        // invoke: com.facebook.ads.redexgen.X.9G.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.Date):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=57, instructions=32, tries=0
        // const-string: "ePAfBYViEZliNGymx7m0adyDMPlGHrpQ"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9G->A05:byte[]
        // field-ref: com.facebook.ads.redexgen.X.9G->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9G->A06:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(java.lang.String):java.util.List {
        // registers=6, insnsUnits=45, instructions=25, tries=2
        // type-ref: org.json.JSONArray
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.9G
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.9G.<init>(org.json.JSONObject):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static A02():void {
        // registers=1, insnsUnits=41, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.9G->A05:byte[]
    }
    public final A03():java.lang.String {
        // registers=6, insnsUnits=55, instructions=27, tries=0
        // type-ref: java.util.Date
        // type-ref: java.text.SimpleDateFormat
        // field-ref: com.facebook.ads.redexgen.X.9G->A03:java.util.Date
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.Date.setTime(long):void
        // invoke: com.facebook.ads.redexgen.X.9G.A00(int, int, int):java.lang.String
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.9G.A00(int, int, int):java.lang.String
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.DateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
    }
    public final A04():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9G->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9G->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9G->A01:java.lang.String
    }
}
