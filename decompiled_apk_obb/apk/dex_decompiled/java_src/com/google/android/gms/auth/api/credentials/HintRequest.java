package com.google.android.gms.auth.api.credentials;
// from classes.dex
public final class HintRequest extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String[] zzaa;
    private final boolean zzad;
    private final java.lang.String zzae;
    private final java.lang.String zzaf;
    private final com.google.android.gms.auth.api.credentials.CredentialPickerConfig zzah;
    private final boolean zzai;
    private final boolean zzaj;
    private final int zzu;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.zzj
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.credentials.zzj.<init>():void
    }
    <init>(int, com.google.android.gms.auth.api.credentials.CredentialPickerConfig, boolean, boolean, java.lang.String[], boolean, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=44, instructions=24, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzu:int
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzah:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzai:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzaj:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzaa:java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzad:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzaf:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzad:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzaf:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private <init>(com.google.android.gms.auth.api.credentials.HintRequest$Builder):void {
        // registers=11, insnsUnits=34, instructions=18, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest$Builder.zzc(com.google.android.gms.auth.api.credentials.HintRequest$Builder):com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest$Builder.zzd(com.google.android.gms.auth.api.credentials.HintRequest$Builder):boolean
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest$Builder.zze(com.google.android.gms.auth.api.credentials.HintRequest$Builder):boolean
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest$Builder.zzf(com.google.android.gms.auth.api.credentials.HintRequest$Builder):java.lang.String[]
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest$Builder.zzg(com.google.android.gms.auth.api.credentials.HintRequest$Builder):boolean
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest$Builder.zzh(com.google.android.gms.auth.api.credentials.HintRequest$Builder):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest$Builder.zzi(com.google.android.gms.auth.api.credentials.HintRequest$Builder):java.lang.String
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.<init>(int, com.google.android.gms.auth.api.credentials.CredentialPickerConfig, boolean, boolean, java.lang.String[], boolean, java.lang.String, java.lang.String):void
    }
    <init>(com.google.android.gms.auth.api.credentials.HintRequest$Builder, com.google.android.gms.auth.api.credentials.zzi):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.<init>(com.google.android.gms.auth.api.credentials.HintRequest$Builder):void
    }
    public final getAccountTypes():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzaa:java.lang.String[]
    }
    public final getHintPickerConfig():com.google.android.gms.auth.api.credentials.CredentialPickerConfig {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzah:com.google.android.gms.auth.api.credentials.CredentialPickerConfig
    }
    public final getIdTokenNonce():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzaf:java.lang.String
    }
    public final getServerClientId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzae:java.lang.String
    }
    public final isEmailAddressIdentifierSupported():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzai:boolean
    }
    public final isIdTokenRequested():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzad:boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=70, instructions=35, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzaj:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.HintRequest->zzu:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.getHintPickerConfig():com.google.android.gms.auth.api.credentials.CredentialPickerConfig
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.isEmailAddressIdentifierSupported():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.getAccountTypes():java.lang.String[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.isIdTokenRequested():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.getServerClientId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.HintRequest.getIdTokenNonce():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
