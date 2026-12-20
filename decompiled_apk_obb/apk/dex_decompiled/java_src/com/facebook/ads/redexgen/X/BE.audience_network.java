package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class BE {
    public static byte[] A02;
    public static final com.facebook.ads.redexgen.X.BE A03;
    public final int A00;
    public final int[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: int[]
        // type-ref: com.facebook.ads.redexgen.X.BE
        // field-ref: com.facebook.ads.redexgen.X.BE->A03:com.facebook.ads.redexgen.X.BE
        // invoke: com.facebook.ads.redexgen.X.BE.A03():void
        // invoke: com.facebook.ads.redexgen.X.BE.<init>(int[], int):void
    }
    public <init>(int[], int):void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: int[]
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // field-ref: com.facebook.ads.redexgen.X.BE->A00:int
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.sort(int[]):void
    }
    public static A00(android.content.Context):com.facebook.ads.redexgen.X.BE {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.content.IntentFilter
        // invoke: com.facebook.ads.redexgen.X.BE.A02(int, int, int):java.lang.String
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.BE.A01(android.content.Intent):com.facebook.ads.redexgen.X.BE
    }
    public static A01(android.content.Intent):com.facebook.ads.redexgen.X.BE {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // type-ref: com.facebook.ads.redexgen.X.BE
        // field-ref: com.facebook.ads.redexgen.X.BE->A03:com.facebook.ads.redexgen.X.BE
        // invoke: com.facebook.ads.redexgen.X.BE.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.BE.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.getIntArrayExtra(java.lang.String):int[]
        // invoke: com.facebook.ads.redexgen.X.BE.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.BE.<init>(int[], int):void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.BE->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=111, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.BE->A02:byte[]
    }
    public final A04(int):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // invoke: java.util.Arrays.binarySearch(int[], int):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=31, instructions=19, tries=0
        // type-ref: com.facebook.ads.redexgen.X.BE
        // type-ref: com.facebook.ads.redexgen.X.BE
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // field-ref: com.facebook.ads.redexgen.X.BE->A00:int
        // field-ref: com.facebook.ads.redexgen.X.BE->A00:int
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BE->A00:int
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // invoke: java.util.Arrays.hashCode(int[]):int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=61, instructions=29, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.BE->A00:int
        // field-ref: com.facebook.ads.redexgen.X.BE->A01:int[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BE.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.BE.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(int[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.BE.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
