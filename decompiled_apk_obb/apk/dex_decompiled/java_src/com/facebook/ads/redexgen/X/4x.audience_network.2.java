package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 4x {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.4x.A03():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private A00():java.lang.String {
        // registers=9, insnsUnits=48, instructions=27, tries=0
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.4x.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StackTraceElement.toString():java.lang.String
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.4x->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A02():java.util.Map {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.facebook.ads.redexgen.X.4w
        // type-ref: java.util.TreeMap
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: com.facebook.ads.redexgen.X.4w.<init>(com.facebook.ads.redexgen.X.4x, java.lang.Thread):void
        // invoke: java.util.TreeMap.<init>(java.util.Comparator):void
        // invoke: java.lang.Thread.getAllStackTraces():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public static A03():void {
        // registers=1, insnsUnits=29, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.4x->A00:byte[]
    }
    public final A04():java.lang.String {
        // registers=9, insnsUnits=108, instructions=54, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Thread
        // type-ref: java.lang.StackTraceElement[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.4x.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.4x.A00():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.4x.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.4x.A02():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StackTraceElement.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final A05():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.4x.A00():java.lang.String
    }
}
