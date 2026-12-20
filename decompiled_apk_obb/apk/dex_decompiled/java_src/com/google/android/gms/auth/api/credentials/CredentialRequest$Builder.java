package com.google.android.gms.auth.api.credentials;
// from classes.dex
public final class CredentialRequest$Builder {
    private java.lang.String[] zzaa;
    private com.google.android.gms.auth.api.credentials.CredentialPickerConfig zzab;
    private com.google.android.gms.auth.api.credentials.CredentialPickerConfig zzac;
    private boolean zzad;
    private java.lang.String zzae;
    private java.lang.String zzaf;
    private boolean zzag;
    private boolean zzz;

    public <init>():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzad:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzag:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzae:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    static zzc(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzz:boolean
    }
    static zzd(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzaa:java.lang.String[]
    }
    static zze(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):com.google.android.gms.auth.api.credentials.CredentialPickerConfig {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzab:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    static zzf(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):com.google.android.gms.auth.api.credentials.CredentialPickerConfig {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzac:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    static zzg(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzad:boolean
    }
    static zzh(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzae:java.lang.String
    }
    static zzi(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzaf:java.lang.String
    }
    public final build():com.google.android.gms.auth.api.credentials.CredentialRequest {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "At least one authentication method must be specified"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialRequest
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzaa:java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzaa:java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzz:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzaa:java.lang.String[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.<init>(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder, com.google.android.gms.auth.api.credentials.zzf):void
    }
    public final setAccountTypes(java.lang.String[]):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzaa:java.lang.String[]
    }
    public final setCredentialHintPickerConfig(com.google.android.gms.auth.api.credentials.CredentialPickerConfig):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzac:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    public final setCredentialPickerConfig(com.google.android.gms.auth.api.credentials.CredentialPickerConfig):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzab:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    public final setIdTokenNonce(java.lang.String):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzaf:java.lang.String
    }
    public final setIdTokenRequested(boolean):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzad:boolean
    }
    public final setPasswordLoginSupported(boolean):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzz:boolean
    }
    public final setServerClientId(java.lang.String):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder->zzae:java.lang.String
    }
    public final setSupportsPasswordLogin(boolean):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.setPasswordLoginSupported(boolean):com.google.android.gms.auth.api.credentials.CredentialRequest$Builder
    }
}
