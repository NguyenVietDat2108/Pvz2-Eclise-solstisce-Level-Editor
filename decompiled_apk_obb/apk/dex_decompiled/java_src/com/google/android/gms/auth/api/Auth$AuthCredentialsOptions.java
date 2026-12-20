package com.google.android.gms.auth.api;
// from classes.dex
public class Auth$AuthCredentialsOptions implements com.google.android.gms.common.api.Api$ApiOptions$Optional {
    private static final com.google.android.gms.auth.api.Auth$AuthCredentialsOptions zzk;
    private final java.lang.String zzl;
    private final boolean zzm;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions$Builder
        // field-ref: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions->zzk:com.google.android.gms.auth.api.Auth$AuthCredentialsOptions
        // invoke: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions$Builder.zzc():com.google.android.gms.auth.api.Auth$AuthCredentialsOptions
    }
    public <init>(com.google.android.gms.auth.api.Auth$AuthCredentialsOptions$Builder):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions->zzl:java.lang.String
        // field-ref: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions$Builder->zzn:java.lang.Boolean
        // field-ref: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions->zzm:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public final toBundle():android.os.Bundle {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "consumer_package"
        // const-string: "force_save_dialog"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions->zzm:boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
}
