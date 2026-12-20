package com.google.android.gms.auth.api.credentials;
// from classes.dex
public final class IdentityProviders {
    public static final java.lang.String FACEBOOK;
    public static final java.lang.String GOOGLE;
    public static final java.lang.String LINKEDIN;
    public static final java.lang.String MICROSOFT;
    public static final java.lang.String PAYPAL;
    public static final java.lang.String TWITTER;
    public static final java.lang.String YAHOO;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final getIdentityProviderForAccount(android.accounts.Account):java.lang.String {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // const-string: "account cannot be null"
        // const-string: "com.google"
        // const-string: "https://accounts.google.com"
        // const-string: "com.facebook.auth.login"
        // const-string: "https://www.facebook.com"
        // field-ref: android.accounts.Account->type:java.lang.String
        // field-ref: android.accounts.Account->type:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
