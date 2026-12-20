package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class ZV implements com.facebook.ads.redexgen.X.72 {
    public final java.lang.String A00;
    public final boolean A01;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.ZV->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.ZV->A01:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.ZU.A01():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
    }
    private final A00(java.lang.String, org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.ZV->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.ZV->A01:boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
    }
    public final A8S(java.lang.Object):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.facebook.ads.redexgen.X.ZV
        // field-ref: com.facebook.ads.redexgen.X.ZV->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.ZV->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.ZV->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.ZV->A01:boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final AEu():int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.ZV->A00:java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
    }
    public final AFG(java.lang.Object, org.json.JSONObject):org.json.JSONObject {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: com.facebook.ads.redexgen.X.ZV.A00(java.lang.String, org.json.JSONObject):org.json.JSONObject
    }
}
