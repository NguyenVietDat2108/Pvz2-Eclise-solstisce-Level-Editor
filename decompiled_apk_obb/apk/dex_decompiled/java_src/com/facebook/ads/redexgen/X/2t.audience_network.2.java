package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class 2t {
    public static byte[] A02;
    public android.database.DataSetObserver A00;
    public final android.database.DataSetObservable A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.2t.A02():void
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.database.DataSetObservable
        // field-ref: com.facebook.ads.redexgen.X.2t->A01:android.database.DataSetObservable
        // invoke: java.lang.Object.<init>():void
        // invoke: android.database.DataSetObservable.<init>():void
    }
    private final A00(android.view.View, int):java.lang.Object {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.facebook.ads.redexgen.X.2t.A01(int, int, int):java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.2t->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=62, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.2t->A02:byte[]
    }
    private final A03(android.view.View, int, java.lang.Object):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.facebook.ads.redexgen.X.2t.A01(int, int, int):java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final A04(int):float {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
    public abstract A05():int {
    }
    public A06(java.lang.Object):int {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public final A07():android.os.Parcelable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public A08(android.view.ViewGroup, int):java.lang.Object {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.2t.A00(android.view.View, int):java.lang.Object
    }
    public final A09():void {
        // registers=2, insnsUnits=20, instructions=12, tries=2
        // field-ref: com.facebook.ads.redexgen.X.2t->A00:android.database.DataSetObserver
        // field-ref: com.facebook.ads.redexgen.X.2t->A00:android.database.DataSetObserver
        // field-ref: com.facebook.ads.redexgen.X.2t->A01:android.database.DataSetObservable
        // invoke: android.database.DataSetObserver.onChanged():void
        // invoke: android.database.DataSetObservable.notifyChanged():void
    }
    public final A0A(android.database.DataSetObserver):void {
        // registers=3, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.facebook.ads.redexgen.X.2t->A00:android.database.DataSetObserver
    }
    public A0B(android.view.ViewGroup, int, java.lang.Object):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.2t.A03(android.view.View, int, java.lang.Object):void
    }
    public abstract A0C(android.view.View, java.lang.Object):boolean {
    }
}
