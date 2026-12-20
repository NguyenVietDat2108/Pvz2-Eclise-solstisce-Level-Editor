package com.google.android.gms.auth.api.credentials;
// from classes.dex
public final class HintRequest$Builder {
    private java.lang.String[] zzaa;
    private boolean zzad;
    private java.lang.String zzae;
    private java.lang.String zzaf;
    private com.google.android.gms.auth.api.credentials.CredentialPickerConfig zzah;
    private boolean zzai;
    private boolean zzaj;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzah:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzad:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.build():com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    static zzc(com.google.android.gms.auth.api.credentials.HintRequest$Builder):com.google.android.gms.auth.api.credentials.CredentialPickerConfig {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzah:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    static zzd(com.google.android.gms.auth.api.credentials.HintRequest$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzai:boolean
    }
    static zze(com.google.android.gms.auth.api.credentials.HintRequest$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaj:boolean
    }
    static zzf(com.google.android.gms.auth.api.credentials.HintRequest$Builder):java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaa:java.lang.String[]
    }
    static zzg(com.google.android.gms.auth.api.credentials.HintRequest$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzad:boolean
    }
    static zzh(com.google.android.gms.auth.api.credentials.HintRequest$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzae:java.lang.String
    }
    static zzi(com.google.android.gms.auth.api.credentials.HintRequest$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaf:java.lang.String
    }
    public final build():com.google.android.gms.auth.api.credentials.HintRequest {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // const-string: "At least one authentication method must be specified"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.auth.api.credentials.HintRequest
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaa:java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaa:java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzai:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaj:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaa:java.lang.String[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.<init>(com.google.android.gms.auth.api.credentials.HintRequest$Builder, com.google.android.gms.auth.api.credentials.zzi):void
    }
    public final setAccountTypes(java.lang.String[]):com.google.android.gms.auth.api.credentials.HintRequest$Builder {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaa:java.lang.String[]
    }
    public final setEmailAddressIdentifierSupported(boolean):com.google.android.gms.auth.api.credentials.HintRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzai:boolean
    }
    public final setHintPickerConfig(com.google.android.gms.auth.api.credentials.CredentialPickerConfig):com.google.android.gms.auth.api.credentials.HintRequest$Builder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzah:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final setIdTokenNonce(java.lang.String):com.google.android.gms.auth.api.credentials.HintRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaf:java.lang.String
    }
    public final setIdTokenRequested(boolean):com.google.android.gms.auth.api.credentials.HintRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzad:boolean
    }
    public final setPhoneNumberIdentifierSupported(boolean):com.google.android.gms.auth.api.credentials.HintRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzaj:boolean
    }
    public final setServerClientId(java.lang.String):com.google.android.gms.auth.api.credentials.HintRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest$Builder->zzae:java.lang.String
    }
}
