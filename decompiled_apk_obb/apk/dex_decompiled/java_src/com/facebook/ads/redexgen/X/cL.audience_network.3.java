package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class cL implements com.facebook.ads.redexgen.X.2J {
    public final android.content.SharedPreferences A00;

    public <init>(android.content.SharedPreferences):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cL->A00:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
    }
    public final A56():com.facebook.ads.redexgen.X.2I {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.cM
        // field-ref: com.facebook.ads.redexgen.X.cL->A00:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.cM.<init>(android.content.SharedPreferences$Editor, com.facebook.ads.redexgen.X.2K):void
    }
    public final A6t(java.lang.String, long):long {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cL->A00:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    public final A7b(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cL->A00:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
}
