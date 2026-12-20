package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class VT implements com.facebook.ads.redexgen.X.Fa {
    public com.facebook.ads.redexgen.X.X7 A00;
    public com.facebook.ads.redexgen.X.B1 A01;
    public java.lang.Object A02;
    public final com.facebook.ads.redexgen.X.Fl A03;
    public final java.util.ArrayList A04;

    public <init>():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.Fl
        // field-ref: com.facebook.ads.redexgen.X.VT->A04:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.VT->A03:com.facebook.ads.redexgen.X.Fl
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.Fl.<init>():void
    }
    public final A00(com.facebook.ads.redexgen.X.FY):com.facebook.ads.redexgen.X.Fl {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.VT->A03:com.facebook.ads.redexgen.X.Fl
        // invoke: com.facebook.ads.redexgen.X.Fl.A02(int, com.facebook.ads.redexgen.X.FY, long):com.facebook.ads.redexgen.X.Fl
    }
    public final A01(com.facebook.ads.redexgen.X.B1, java.lang.Object):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.FZ
        // field-ref: com.facebook.ads.redexgen.X.VT->A01:com.facebook.ads.redexgen.X.B1
        // field-ref: com.facebook.ads.redexgen.X.VT->A02:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.VT->A04:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.FZ.ACJ(com.facebook.ads.redexgen.X.Fa, com.facebook.ads.redexgen.X.B1, java.lang.Object):void
    }
    public abstract A02():void {
    }
    public abstract A03(com.facebook.ads.redexgen.X.X7, boolean):void {
    }
    public final A3B(android.os.Handler, com.facebook.ads.redexgen.X.Fo):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.VT->A03:com.facebook.ads.redexgen.X.Fl
        // invoke: com.facebook.ads.redexgen.X.Fl.A07(android.os.Handler, com.facebook.ads.redexgen.X.Fo):void
    }
    public final ADG(com.facebook.ads.redexgen.X.X7, boolean, com.facebook.ads.redexgen.X.FZ):void {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.VT->A00:com.facebook.ads.redexgen.X.X7
        // field-ref: com.facebook.ads.redexgen.X.VT->A04:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.VT->A00:com.facebook.ads.redexgen.X.X7
        // field-ref: com.facebook.ads.redexgen.X.VT->A00:com.facebook.ads.redexgen.X.X7
        // field-ref: com.facebook.ads.redexgen.X.VT->A01:com.facebook.ads.redexgen.X.B1
        // field-ref: com.facebook.ads.redexgen.X.VT->A02:java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.IJ.A03(boolean):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.VT.A03(com.facebook.ads.redexgen.X.X7, boolean):void
        // invoke: com.facebook.ads.redexgen.X.FZ.ACJ(com.facebook.ads.redexgen.X.Fa, com.facebook.ads.redexgen.X.B1, java.lang.Object):void
    }
    public final ADq(com.facebook.ads.redexgen.X.FZ):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.VT->A04:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.VT->A04:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.VT->A00:com.facebook.ads.redexgen.X.X7
        // field-ref: com.facebook.ads.redexgen.X.VT->A01:com.facebook.ads.redexgen.X.B1
        // field-ref: com.facebook.ads.redexgen.X.VT->A02:java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: com.facebook.ads.redexgen.X.VT.A02():void
    }
    public final ADs(com.facebook.ads.redexgen.X.Fo):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.VT->A03:com.facebook.ads.redexgen.X.Fl
        // invoke: com.facebook.ads.redexgen.X.Fl.A0D(com.facebook.ads.redexgen.X.Fo):void
    }
}
