package com.google.android.gms.auth;
// from classes.dex
public class UserRecoverableAuthException extends com.google.android.gms.auth.GoogleAuthException {
    private final android.content.Intent mIntent;

    public <init>(java.lang.String, android.content.Intent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.UserRecoverableAuthException->mIntent:android.content.Intent
        // invoke: com.google.android.gms.auth.GoogleAuthException.<init>(java.lang.String):void
    }
    public getIntent():android.content.Intent {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.auth.UserRecoverableAuthException->mIntent:android.content.Intent
        // field-ref: com.google.android.gms.auth.UserRecoverableAuthException->mIntent:android.content.Intent
        // invoke: android.content.Intent.<init>(android.content.Intent):void
    }
}
