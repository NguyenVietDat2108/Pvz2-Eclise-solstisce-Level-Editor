package com.iab.omid.library.ironsrc.adsession;
// from classes2.dex
public final class VerificationScriptResource {
    private final java.net.URL resourceUrl;
    private final java.lang.String vendorKey;
    private final java.lang.String verificationParameters;

    private <init>(java.lang.String, java.net.URL, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource->vendorKey:java.lang.String
        // field-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource->resourceUrl:java.net.URL
        // field-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource->verificationParameters:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static createVerificationScriptResourceWithParameters(java.lang.String, java.net.URL, java.lang.String):com.iab.omid.library.ironsrc.adsession.VerificationScriptResource {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // const-string: "VendorKey is null or empty"
        // const-string: "ResourceURL is null"
        // const-string: "VerificationParameters is null or empty"
        // type-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.String, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.String, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource.<init>(java.lang.String, java.net.URL, java.lang.String):void
    }
    public static createVerificationScriptResourceWithoutParameters(java.net.URL):com.iab.omid.library.ironsrc.adsession.VerificationScriptResource {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "ResourceURL is null"
        // type-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource.<init>(java.lang.String, java.net.URL, java.lang.String):void
    }
    public final getResourceUrl():java.net.URL {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource->resourceUrl:java.net.URL
    }
    public final getVendorKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource->vendorKey:java.lang.String
    }
    public final getVerificationParameters():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource->verificationParameters:java.lang.String
    }
}
