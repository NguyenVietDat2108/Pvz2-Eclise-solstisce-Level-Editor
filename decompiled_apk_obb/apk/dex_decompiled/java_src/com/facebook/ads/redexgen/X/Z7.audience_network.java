package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Z7 implements com.facebook.ads.redexgen.X.6v {
    public final com.facebook.ads.redexgen.X.Z5 A00;

    public <init>(com.facebook.ads.redexgen.X.Z5):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Z7->A00:com.facebook.ads.redexgen.X.Z5
        // invoke: java.lang.Object.<init>():void
    }
    public final A5I():com.facebook.ads.redexgen.X.7A {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.net.NetworkInterface
        // type-ref: com.facebook.ads.redexgen.X.Z6
        // field-ref: com.facebook.ads.redexgen.X.Z7->A00:com.facebook.ads.redexgen.X.Z5
        // invoke: java.net.NetworkInterface.getNetworkInterfaces():java.util.Enumeration
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Enumeration.hasMoreElements():boolean
        // invoke: java.util.Enumeration.nextElement():java.lang.Object
        // invoke: java.net.NetworkInterface.getDisplayName():java.lang.String
        // invoke: java.net.NetworkInterface.getInetAddresses():java.util.Enumeration
        // invoke: com.facebook.ads.redexgen.X.Z6.<init>(java.util.Enumeration, com.facebook.ads.redexgen.X.Z7):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Z5.A01(com.facebook.ads.redexgen.X.Z5, java.util.HashMap):com.facebook.ads.redexgen.X.7A
    }
}
