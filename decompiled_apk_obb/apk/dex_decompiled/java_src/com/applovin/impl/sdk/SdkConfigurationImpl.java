package com.applovin.impl.sdk;
// from classes.dex
public class SdkConfigurationImpl implements com.applovin.sdk.AppLovinSdkConfiguration {
    private final com.applovin.impl.sdk.k a;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.SdkConfigurationImpl->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
    }
    public getConsentDialogState():com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // const-string: "applies"
        // const-string: "does_not_apply"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.SdkConfigurationImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eS:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState->APPLIES:com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState
        // field-ref: com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState->DOES_NOT_APPLY:com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState
        // field-ref: com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState->UNKNOWN:com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public getCountryCode():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.SdkConfigurationImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eT:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "AppLovinSdkConfiguration{consentDialogState="
        // const-string: ", countryCode="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.SdkConfigurationImpl.getConsentDialogState():com.applovin.sdk.AppLovinSdkConfiguration$ConsentDialogState
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.SdkConfigurationImpl.getCountryCode():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
