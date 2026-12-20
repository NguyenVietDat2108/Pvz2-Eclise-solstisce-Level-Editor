package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class p0 extends java.io.InputStream {
    java.io.InputStream a;
    int b;

    <init>(java.io.InputStream, int, int):void {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.adcolony.sdk.p0->a:java.io.InputStream
        // field-ref: com.adcolony.sdk.p0->b:int
        // invoke: java.io.InputStream.<init>():void
        // invoke: java.io.InputStream.skip(long):long
    }
    public available():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.adcolony.sdk.p0->a:java.io.InputStream
        // field-ref: com.adcolony.sdk.p0->b:int
        // invoke: java.io.InputStream.available():int
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.p0->a:java.io.InputStream
        // invoke: java.io.InputStream.close():void
    }
    public read():int {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.adcolony.sdk.p0->b:int
        // field-ref: com.adcolony.sdk.p0->b:int
        // field-ref: com.adcolony.sdk.p0->a:java.io.InputStream
        // invoke: java.io.InputStream.read():int
    }
    public read(byte[]):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: com.adcolony.sdk.p0.read(byte[], int, int):int
    }
    public read(byte[], int, int):int {
        // registers=6, insnsUnits=24, instructions=15, tries=0
        // field-ref: com.adcolony.sdk.p0->b:int
        // field-ref: com.adcolony.sdk.p0->a:java.io.InputStream
        // field-ref: com.adcolony.sdk.p0->b:int
        // field-ref: com.adcolony.sdk.p0->b:int
        // invoke: java.io.InputStream.read(byte[], int, int):int
    }
    public skip(long):long {
        // registers=6, insnsUnits=26, instructions=17, tries=0
        // field-ref: com.adcolony.sdk.p0->b:int
        // field-ref: com.adcolony.sdk.p0->b:int
        // field-ref: com.adcolony.sdk.p0->a:java.io.InputStream
        // invoke: java.io.InputStream.skip(long):long
    }
}
