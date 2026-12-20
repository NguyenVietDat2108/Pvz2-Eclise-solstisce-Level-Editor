package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Tf implements com.facebook.ads.redexgen.X.M1 {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public int A00;
    public java.lang.String A01;
    public final com.facebook.ads.redexgen.X.M1 A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "3JpGgMVfhEKs4h1tr8RMzDA7DOHokops"
        // const-string: "dXqQ9QAcXKU8whF3kmnzOWjNbVMrrIOv"
        // const-string: "otwaAvusvekoag06qMT5pISHPHVrRcMV"
        // const-string: "WpvUEDFnYdSXMC7RGaJnlQQN5lPpeUoV"
        // const-string: "uIVwlH6eBNHvEYk4kE6nlnhEt8muXj04"
        // const-string: "pYVE6LchgLxW1usH7NIdAbU6pOe1Iyyx"
        // const-string: "cgHZB3wyyqxQlT2ShG9pTXiCyg"
        // const-string: "w9qB75SnMFWvoXL9CpdnGLUKrWLPOybN"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Tf->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Tf.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.M1):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Tf->A02:com.facebook.ads.redexgen.X.M1
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=67, instructions=38, tries=0
        // const-string: "Ai5XpAh7M4hRkPfPQf54GYnUnAkHicBv"
        // const-string: "aIcIWiLMc3Hy2WApHOm5eO35KvTaoUWD"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tf->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Tf->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Tf->A04:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A01():void {
        // registers=6, insnsUnits=46, instructions=23, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Tf->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tf->A02:com.facebook.ads.redexgen.X.M1
        // field-ref: com.facebook.ads.redexgen.X.Tf->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tf->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Tf->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tf->A00:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Tf.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.M1.ADH(java.lang.String):void
    }
    public static A02():void {
        // registers=1, insnsUnits=16, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Tf->A03:byte[]
    }
    public final ADH(java.lang.String):void {
        // registers=5, insnsUnits=42, instructions=22, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Tf->A02:com.facebook.ads.redexgen.X.M1
        // field-ref: com.facebook.ads.redexgen.X.Tf->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tf->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Tf->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Tf->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tf->A00:int
        // invoke: com.facebook.ads.redexgen.X.M3.A0B(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.Tf.A01():void
        // invoke: com.facebook.ads.redexgen.X.M1.ADH(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.M3.A05(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Tf.A01():void
    }
    public final flush():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Tf->A02:com.facebook.ads.redexgen.X.M1
        // invoke: com.facebook.ads.redexgen.X.Tf.A01():void
        // invoke: com.facebook.ads.redexgen.X.M1.flush():void
    }
}
