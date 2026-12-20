package com.google.android.gms.auth.api.credentials;
// from classes.dex
public class Credential$Builder {
    private final java.lang.String mId;
    private java.lang.String mName;
    private android.net.Uri zzo;
    private java.util.List zzp;
    private java.lang.String zzq;
    private java.lang.String zzr;
    private java.lang.String zzs;
    private java.lang.String zzt;

    public <init>(com.google.android.gms.auth.api.credentials.Credential):void {
        // registers=3, insnsUnits=52, instructions=26, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->mId:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->mName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzo:android.net.Uri
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzp:java.util.List
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzs:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzt:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zzc(com.google.android.gms.auth.api.credentials.Credential):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zzd(com.google.android.gms.auth.api.credentials.Credential):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zze(com.google.android.gms.auth.api.credentials.Credential):android.net.Uri
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zzf(com.google.android.gms.auth.api.credentials.Credential):java.util.List
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zzg(com.google.android.gms.auth.api.credentials.Credential):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zzh(com.google.android.gms.auth.api.credentials.Credential):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zzi(com.google.android.gms.auth.api.credentials.Credential):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.Credential.zzj(com.google.android.gms.auth.api.credentials.Credential):java.lang.String
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->mId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.gms.auth.api.credentials.Credential {
        // registers=11, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.Credential
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->mId:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->mName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzo:android.net.Uri
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzp:java.util.List
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzs:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzt:java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.Credential.<init>(java.lang.String, java.lang.String, android.net.Uri, java.util.List, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    public setAccountType(java.lang.String):com.google.android.gms.auth.api.credentials.Credential$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzr:java.lang.String
    }
    public setName(java.lang.String):com.google.android.gms.auth.api.credentials.Credential$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->mName:java.lang.String
    }
    public setPassword(java.lang.String):com.google.android.gms.auth.api.credentials.Credential$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzq:java.lang.String
    }
    public setProfilePictureUri(android.net.Uri):com.google.android.gms.auth.api.credentials.Credential$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential$Builder->zzo:android.net.Uri
    }
}
