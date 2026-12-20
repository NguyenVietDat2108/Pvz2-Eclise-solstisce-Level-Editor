package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class KG {
    public final com.facebook.ads.internal.protocol.AdErrorType A00;
    public final java.lang.String A01;

    public <init>(int, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.adErrorTypeFromCode(int):com.facebook.ads.internal.protocol.AdErrorType
        // invoke: com.facebook.ads.redexgen.X.KG.<init>(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):void
    }
    public <init>(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KG->A00:com.facebook.ads.internal.protocol.AdErrorType
        // field-ref: com.facebook.ads.redexgen.X.KG->A01:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getDefaultErrorMessage():java.lang.String
    }
    public static A00(com.facebook.ads.internal.protocol.AdErrorType):com.facebook.ads.redexgen.X.KG {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.KG
        // invoke: com.facebook.ads.redexgen.X.KG.<init>(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):void
    }
    public static A01(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):com.facebook.ads.redexgen.X.KG {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.KG
        // invoke: com.facebook.ads.redexgen.X.KG.<init>(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):void
    }
    public static A02(com.facebook.ads.redexgen.X.KH):com.facebook.ads.redexgen.X.KG {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.KG
        // invoke: com.facebook.ads.redexgen.X.KH.A00():com.facebook.ads.internal.protocol.AdErrorType
        // invoke: com.facebook.ads.redexgen.X.KH.A01():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KG.<init>(com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):void
    }
    public final A03():com.facebook.ads.internal.protocol.AdErrorType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KG->A00:com.facebook.ads.internal.protocol.AdErrorType
    }
    public final A04():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.KG->A01:java.lang.String
    }
}
