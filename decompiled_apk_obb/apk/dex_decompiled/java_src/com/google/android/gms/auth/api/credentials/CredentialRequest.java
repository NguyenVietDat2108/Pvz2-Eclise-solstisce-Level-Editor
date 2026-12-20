package com.google.android.gms.auth.api.credentials;
// from classes.dex
public final class CredentialRequest extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String[] zzaa;
    private final com.google.android.gms.auth.api.credentials.CredentialPickerConfig zzab;
    private final com.google.android.gms.auth.api.credentials.CredentialPickerConfig zzac;
    private final boolean zzad;
    private final java.lang.String zzae;
    private final java.lang.String zzaf;
    private final boolean zzag;
    private final int zzu;
    private final boolean zzz;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.zzg
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.credentials.zzg.<init>():void
    }
    <init>(int, boolean, java.lang.String[], com.google.android.gms.auth.api.credentials.CredentialPickerConfig, com.google.android.gms.auth.api.credentials.CredentialPickerConfig, boolean, java.lang.String, java.lang.String, boolean):void {
        // registers=10, insnsUnits=62, instructions=32, tries=0
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzu:int
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzz:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzaa:java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzab:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzac:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzad:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzaf:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzad:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzaf:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzag:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.build():com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.build():com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    private <init>(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):void {
        // registers=12, insnsUnits=35, instructions=19, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.zzc(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):boolean
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.zzd(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):java.lang.String[]
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.zze(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.zzf(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.zzg(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):boolean
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.zzh(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest$Builder.zzi(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.<init>(int, boolean, java.lang.String[], com.google.android.gms.auth.api.credentials.CredentialPickerConfig, com.google.android.gms.auth.api.credentials.CredentialPickerConfig, boolean, java.lang.String, java.lang.String, boolean):void
    }
    <init>(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder, com.google.android.gms.auth.api.credentials.zzf):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.<init>(com.google.android.gms.auth.api.credentials.CredentialRequest$Builder):void
    }
    public final getAccountTypes():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzaa:java.lang.String[]
    }
    public final getAccountTypesSet():java.util.Set {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzaa:java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    public final getCredentialHintPickerConfig():com.google.android.gms.auth.api.credentials.CredentialPickerConfig {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzac:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    public final getCredentialPickerConfig():com.google.android.gms.auth.api.credentials.CredentialPickerConfig {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzab:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    public final getIdTokenNonce():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzaf:java.lang.String
    }
    public final getServerClientId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzae:java.lang.String
    }
    public final getSupportsPasswordLogin():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.isPasswordLoginSupported():boolean
    }
    public final isIdTokenRequested():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzad:boolean
    }
    public final isPasswordLoginSupported():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzz:boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=79, instructions=39, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzu:int
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialRequest->zzag:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.isPasswordLoginSupported():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.getAccountTypes():java.lang.String[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.getCredentialPickerConfig():com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.getCredentialHintPickerConfig():com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.isIdTokenRequested():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.getServerClientId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequest.getIdTokenNonce():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
