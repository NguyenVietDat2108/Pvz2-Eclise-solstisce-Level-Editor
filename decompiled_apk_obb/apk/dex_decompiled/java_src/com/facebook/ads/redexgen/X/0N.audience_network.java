package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0N extends java.io.BufferedInputStream {
    public static java.lang.String[] A03;
    public int A00;
    public int A01;
    public boolean A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "hHZOxXwAkKvoKhhBaEkDET3K9Dqf"
        // const-string: "5rJSRpPdF8KF8uXWImzbaIQKFcw1ndDO"
        // const-string: "6QZm8Ah"
        // const-string: "xZscB3eTttYWUeptNSmdVwNeb0ugkTew"
        // const-string: "aaCt8fo"
        // const-string: "HFDxsqP"
        // const-string: "jqG6j3VzD3iXGVjyym9gTZpwoM0I"
        // const-string: "1czQANy8yDzooPN28ziBSeiajns8goae"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0N->A03:java.lang.String[]
    }
    public <init>(java.io.InputStream):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0N->A00:int
        // invoke: java.io.BufferedInputStream.<init>(java.io.InputStream):void
    }
    public final A00():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0N->A02:boolean
    }
    public final mark(int):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.redexgen.X.0N->A00:int
        // invoke: java.io.BufferedInputStream.mark(int):void
    }
    public final read():int {
        // registers=5, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A00:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // invoke: java.io.BufferedInputStream.read():int
    }
    public final read(byte[]):int {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A00:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A02:boolean
        // invoke: java.io.BufferedInputStream.read(byte[]):int
    }
    public final read(byte[], int, int):int {
        // registers=6, insnsUnits=28, instructions=20, tries=2
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A00:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // invoke: java.io.BufferedInputStream.read(byte[], int, int):int
    }
    public final reset():void {
        // registers=2, insnsUnits=14, instructions=9, tries=1
        // field-ref: com.facebook.ads.redexgen.X.0N->A00:int
        // invoke: java.io.BufferedInputStream.reset():void
    }
    public final skip(long):long {
        // registers=10, insnsUnits=105, instructions=65, tries=3
        // const-string: "Fna28k1RdkWP4Be7lWkb754aZDXI"
        // const-string: "zys9PRe7zcJWxbuDguQ9TXt7Qhgb"
        // const-string: "3ofKHV0"
        // const-string: "cjaCIpO"
        // const-string: "nrvpyz2"
        // const-string: "1Ep1yQ1"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A00:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0N->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0N->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A01:int
        // field-ref: com.facebook.ads.redexgen.X.0N->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0N->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0N->A03:java.lang.String[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.io.BufferedInputStream.skip(long):long
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
