package com.applovin.impl.mediation;
// from classes.dex
public class MaxAdapterParametersImpl implements com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters {
    private android.os.Bundle a;
    private java.lang.Boolean b;
    private java.lang.Boolean c;
    private java.lang.Boolean d;
    private boolean e;
    private java.lang.String f;
    private java.lang.String g;
    private long h;
    private com.applovin.mediation.MaxAdFormat i;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.applovin.impl.mediation.a.a):com.applovin.impl.mediation.MaxAdapterParametersImpl {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->f:java.lang.String
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->g:java.lang.String
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->h:long
        // invoke: com.applovin.impl.mediation.MaxAdapterParametersImpl.a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.MaxAdapterParametersImpl
        // invoke: com.applovin.impl.mediation.a.a.j():java.lang.String
        // invoke: com.applovin.impl.mediation.a.a.h():java.lang.String
        // invoke: com.applovin.impl.mediation.a.a.i():long
    }
    static a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.MaxAdapterParametersImpl {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // type-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->b:java.lang.Boolean
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->c:java.lang.Boolean
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->d:java.lang.Boolean
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->a:android.os.Bundle
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->e:boolean
        // invoke: com.applovin.impl.mediation.MaxAdapterParametersImpl.<init>():void
        // invoke: com.applovin.impl.mediation.a.e.N():java.lang.Boolean
        // invoke: com.applovin.impl.mediation.a.e.O():java.lang.Boolean
        // invoke: com.applovin.impl.mediation.a.e.P():java.lang.Boolean
        // invoke: com.applovin.impl.mediation.a.e.R():android.os.Bundle
        // invoke: com.applovin.impl.mediation.a.e.M():boolean
    }
    static a(com.applovin.impl.mediation.a.g, com.applovin.mediation.MaxAdFormat):com.applovin.impl.mediation.MaxAdapterParametersImpl {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->i:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.MaxAdapterParametersImpl.a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.MaxAdapterParametersImpl
    }
    public getAdFormat():com.applovin.mediation.MaxAdFormat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->i:com.applovin.mediation.MaxAdFormat
    }
    public getBidExpirationMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->h:long
    }
    public getBidResponse():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->g:java.lang.String
    }
    public getServerParameters():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->a:android.os.Bundle
    }
    public getThirdPartyAdPlacementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->f:java.lang.String
    }
    public hasUserConsent():java.lang.Boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->b:java.lang.Boolean
    }
    public isAgeRestrictedUser():java.lang.Boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->c:java.lang.Boolean
    }
    public isDoNotSell():java.lang.Boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->d:java.lang.Boolean
    }
    public isTesting():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxAdapterParametersImpl->e:boolean
    }
}
