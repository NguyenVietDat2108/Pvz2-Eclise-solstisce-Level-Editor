package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class KU {
    public static byte[] A00;
    public static final java.text.DateFormat A01;
    public static final java.util.concurrent.atomic.AtomicBoolean A02;

    public static <clinit>():void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.KU->A01:java.text.DateFormat
        // field-ref: com.facebook.ads.redexgen.X.KU->A02:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.facebook.ads.redexgen.X.KU.A03():void
        // invoke: com.facebook.ads.redexgen.X.KU.A01(int, int, int):java.lang.String
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KU->A01:java.text.DateFormat
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.KU->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KU->A02:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public static A03():void {
        // registers=1, insnsUnits=37, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.KU->A00:byte[]
    }
    public static A04(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=50, instructions=28, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.facebook.ads.redexgen.X.KU->A02:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.facebook.ads.redexgen.X.KU.A00():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public static A05(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=54, instructions=30, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.facebook.ads.redexgen.X.KU->A02:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.facebook.ads.redexgen.X.KU.A00():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
}
