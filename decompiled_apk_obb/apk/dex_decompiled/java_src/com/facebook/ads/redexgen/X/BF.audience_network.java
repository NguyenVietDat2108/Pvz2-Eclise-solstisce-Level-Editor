package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class BF implements com.facebook.ads.redexgen.X.Ue, java.util.Comparator {
    public static java.lang.String[] A03;
    public long A00;
    public final long A01;
    public final java.util.TreeSet A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "qrCZDebBZXOMsu5PI8FdamZv"
        // const-string: "usPTrKdLrE7MLvxS6mJMRwkls4hZpcPz"
        // const-string: "BDrpv9J1bckqz2zbQbGMwvdv"
        // const-string: "cHdTuf55w1r5Lcr9n47avjSAGBdp9rLc"
        // const-string: "v1mI"
        // const-string: "NFtkBlX9Mz"
        // const-string: "lz"
        // const-string: "jBDMosIM65rjrOuIbY8WA7ZUxyDm84U3"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BF->A03:java.lang.String[]
    }
    public <init>(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.TreeSet
        // field-ref: com.facebook.ads.redexgen.X.BF->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BF->A02:java.util.TreeSet
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.TreeSet.<init>(java.util.Comparator):void
    }
    private final A00(com.facebook.ads.redexgen.X.I7, com.facebook.ads.redexgen.X.I7):int {
        // registers=8, insnsUnits=28, instructions=17, tries=0
        // field-ref: com.facebook.ads.redexgen.X.I7->A00:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A00:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A00:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A00:long
        // invoke: com.facebook.ads.redexgen.X.I7.A00(com.facebook.ads.redexgen.X.I7):int
    }
    private A01(com.facebook.ads.redexgen.X.I3, long):void {
        // registers=9, insnsUnits=61, instructions=33, tries=1
        // const-string: "3qXh8T5e4LOlD1IWJEc6SNWF"
        // const-string: "YJzC3pPkQPrTmiUzc4g95RWz"
        // type-ref: com.facebook.ads.redexgen.X.I7
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.BF->A00:long
        // field-ref: com.facebook.ads.redexgen.X.BF->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BF->A02:java.util.TreeSet
        // field-ref: com.facebook.ads.redexgen.X.BF->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BF->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BF->A02:java.util.TreeSet
        // invoke: java.util.TreeSet.isEmpty():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.util.TreeSet.first():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.I3.ADu(com.facebook.ads.redexgen.X.I7):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final ACK(com.facebook.ads.redexgen.X.I3, com.facebook.ads.redexgen.X.I7):void {
        // registers=7, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BF->A02:java.util.TreeSet
        // field-ref: com.facebook.ads.redexgen.X.BF->A00:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BF->A00:long
        // invoke: java.util.TreeSet.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.BF.A01(com.facebook.ads.redexgen.X.I3, long):void
    }
    public final ACL(com.facebook.ads.redexgen.X.I3, com.facebook.ads.redexgen.X.I7):void {
        // registers=7, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BF->A02:java.util.TreeSet
        // field-ref: com.facebook.ads.redexgen.X.BF->A00:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BF->A00:long
        // invoke: java.util.TreeSet.remove(java.lang.Object):boolean
    }
    public final ACM(com.facebook.ads.redexgen.X.I3, com.facebook.ads.redexgen.X.I7, com.facebook.ads.redexgen.X.I7):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.BF.ACL(com.facebook.ads.redexgen.X.I3, com.facebook.ads.redexgen.X.I7):void
        // invoke: com.facebook.ads.redexgen.X.BF.ACK(com.facebook.ads.redexgen.X.I3, com.facebook.ads.redexgen.X.I7):void
    }
    public final ACN(com.facebook.ads.redexgen.X.I3, java.lang.String, long, long):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.BF.A01(com.facebook.ads.redexgen.X.I3, long):void
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.I7
        // type-ref: com.facebook.ads.redexgen.X.I7
        // invoke: com.facebook.ads.redexgen.X.BF.A00(com.facebook.ads.redexgen.X.I7, com.facebook.ads.redexgen.X.I7):int
    }
}
