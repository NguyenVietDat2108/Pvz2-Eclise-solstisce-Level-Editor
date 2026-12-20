package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class M2 extends java.io.Writer {
    public static java.lang.String[] A03;
    public int A00;
    public char[] A01;
    public final com.facebook.ads.redexgen.X.M1 A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "m3VYVt1tyYlWEg8H2HS3pUr0VsrhpbIN"
        // const-string: "rEdvzR"
        // const-string: "IUQqTrakmjCy7RtoUebGZ8YLkwuKbv7t"
        // const-string: "x1ufNW"
        // const-string: "e7NtJ1"
        // const-string: "AK7iWzpXctzvcUrQA38QQTSmPkrm2HP"
        // const-string: "25DCnOqD1cr08G9nl6wTfczykol7NaSA"
        // const-string: "0bM1VBntYb2o4FFsMu8yzxmwObMsLmHM"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.M2->A03:java.lang.String[]
    }
    public <init>(com.facebook.ads.redexgen.X.M1):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: char[]
        // field-ref: com.facebook.ads.redexgen.X.M2->A02:com.facebook.ads.redexgen.X.M1
        // field-ref: com.facebook.ads.redexgen.X.M2->A01:char[]
        // invoke: java.io.Writer.<init>():void
    }
    private A00():void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.M2->A02:com.facebook.ads.redexgen.X.M1
        // field-ref: com.facebook.ads.redexgen.X.M2->A01:char[]
        // field-ref: com.facebook.ads.redexgen.X.M2->A00:int
        // field-ref: com.facebook.ads.redexgen.X.M2->A00:int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: com.facebook.ads.redexgen.X.M1.ADH(java.lang.String):void
    }
    public final close():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.M2.flush():void
    }
    public final flush():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.M2->A00:int
        // invoke: com.facebook.ads.redexgen.X.M2.A00():void
    }
    public final write(char[], int, int):void {
        // registers=9, insnsUnits=65, instructions=36, tries=0
        // const-string: "5m1TKypG4e5yu"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.M2->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.M2->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.M2->A00:int
        // field-ref: com.facebook.ads.redexgen.X.M2->A01:char[]
        // field-ref: com.facebook.ads.redexgen.X.M2->A00:int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.M2.A00():void
    }
}
