package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Wk implements com.facebook.ads.redexgen.X.Cd {
    public int A00;
    public int A01;
    public long A02;
    public byte[] A03;
    public final long A04;
    public final com.facebook.ads.redexgen.X.He A05;
    public final byte[] A06;

    public <init>(com.facebook.ads.redexgen.X.He, long, long):void {
        // registers=7, insnsUnits=22, instructions=11, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A05:com.facebook.ads.redexgen.X.He
        // field-ref: com.facebook.ads.redexgen.X.Wk->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Wk->A04:long
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A06:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    private A00(int):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A05(int):void
    }
    private A01(byte[], int, int):int {
        // registers=7, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.facebook.ads.redexgen.X.Wk.A05(int):void
    }
    private A02(byte[], int, int, int, boolean):int {
        // registers=8, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.io.EOFException
        // type-ref: java.lang.InterruptedException
        // field-ref: com.facebook.ads.redexgen.X.Wk->A05:com.facebook.ads.redexgen.X.He
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.facebook.ads.redexgen.X.He.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.lang.InterruptedException.<init>():void
    }
    private A03(int):void {
        // registers=6, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Wk->A02:long
    }
    private A04(int):void {
        // registers=6, insnsUnits=30, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // invoke: com.facebook.ads.redexgen.X.Iy.A06(int, int, int):int
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
    }
    private A05(int):void {
        // registers=7, insnsUnits=35, instructions=20, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final A06(int, boolean):boolean {
        // registers=9, insnsUnits=47, instructions=28, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Wk->A00:int
        // invoke: com.facebook.ads.redexgen.X.Wk.A04(int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A02(byte[], int, int, int, boolean):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public final A07(int, boolean):boolean {
        // registers=9, insnsUnits=36, instructions=23, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A06:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A06:byte[]
        // invoke: com.facebook.ads.redexgen.X.Wk.A00(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A02(byte[], int, int, int, boolean):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A03(int):void
    }
    public final A3J(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Wk.A06(int, boolean):boolean
    }
    public final A6s():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A04:long
    }
    public final A79():long {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
    }
    public final A7E():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A02:long
    }
    public final AD4(byte[], int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Wk.AD5(byte[], int, int, boolean):boolean
    }
    public final AD5(byte[], int, int, boolean):boolean {
        // registers=7, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
        // invoke: com.facebook.ads.redexgen.X.Wk.A06(int, boolean):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final ADZ(byte[], int, int, boolean):boolean {
        // registers=11, insnsUnits=28, instructions=19, tries=0
        // invoke: com.facebook.ads.redexgen.X.Wk.A01(byte[], int, int):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A02(byte[], int, int, int, boolean):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A03(int):void
    }
    public final AE8():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A01:int
    }
    public final AEv(int):int {
        // registers=8, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Wk->A06:byte[]
        // invoke: com.facebook.ads.redexgen.X.Wk.A00(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A02(byte[], int, int, int, boolean):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A03(int):void
    }
    public final AEy(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Wk.A07(int, boolean):boolean
    }
    public final read(byte[], int, int):int {
        // registers=10, insnsUnits=20, instructions=13, tries=0
        // invoke: com.facebook.ads.redexgen.X.Wk.A01(byte[], int, int):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A02(byte[], int, int, int, boolean):int
        // invoke: com.facebook.ads.redexgen.X.Wk.A03(int):void
    }
    public final readFully(byte[], int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Wk.ADZ(byte[], int, int, boolean):boolean
    }
}
