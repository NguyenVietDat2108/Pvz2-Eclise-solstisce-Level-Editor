package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Zy extends com.facebook.ads.redexgen.X.6m {
    public static byte[] A01;
    public final android.bluetooth.BluetoothAdapter A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Zy.A03():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.6C):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Zy->A00:android.bluetooth.BluetoothAdapter
        // invoke: com.facebook.ads.redexgen.X.6m.<init>(android.content.Context, com.facebook.ads.redexgen.X.6C):void
        // invoke: com.facebook.ads.redexgen.X.Zy.A04(android.content.Context):boolean
        // invoke: android.bluetooth.BluetoothAdapter.getDefaultAdapter():android.bluetooth.BluetoothAdapter
    }
    public static A01(com.facebook.ads.redexgen.X.Zy):android.bluetooth.BluetoothAdapter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Zy->A00:android.bluetooth.BluetoothAdapter
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Zy->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=28, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Zy->A01:byte[]
    }
    public static A04(android.content.Context):boolean {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // invoke: android.os.Process.myPid():int
        // invoke: android.os.Process.myUid():int
        // invoke: com.facebook.ads.redexgen.X.Zy.A02(int, int, int):java.lang.String
        // invoke: android.content.Context.checkPermission(java.lang.String, int, int):int
    }
    public final A0G():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.a2
        // invoke: com.facebook.ads.redexgen.X.a2.<init>(com.facebook.ads.redexgen.X.Zy):void
    }
    public final A0H():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.a1
        // invoke: com.facebook.ads.redexgen.X.a1.<init>(com.facebook.ads.redexgen.X.Zy):void
    }
    public final A0I():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.a0
        // invoke: com.facebook.ads.redexgen.X.a0.<init>(com.facebook.ads.redexgen.X.Zy):void
    }
}
