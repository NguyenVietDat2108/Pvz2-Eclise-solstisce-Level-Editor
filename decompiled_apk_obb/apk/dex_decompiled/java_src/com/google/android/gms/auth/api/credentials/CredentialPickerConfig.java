package com.google.android.gms.auth.api.credentials;
// from classes.dex
public final class CredentialPickerConfig extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final boolean mShowCancelButton;
    private final int zzu;
    private final boolean zzv;
    private final boolean zzw;
    private final int zzx;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.zze
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.credentials.zze.<init>():void
    }
    <init>(int, boolean, boolean, boolean, int):void {
        // registers=7, insnsUnits=31, instructions=19, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzu:int
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzv:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->mShowCancelButton:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzw:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzx:int
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzw:boolean
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzx:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private <init>(com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder):void {
        // registers=8, insnsUnits=19, instructions=11, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.zzc(com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder):boolean
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.zzd(com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder):boolean
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder.zze(com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder):int
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig.<init>(int, boolean, boolean, boolean, int):void
    }
    <init>(com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder, com.google.android.gms.auth.api.credentials.zzd):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig.<init>(com.google.android.gms.auth.api.credentials.CredentialPickerConfig$Builder):void
    }
    public final isForNewAccount():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzx:int
    }
    public final shouldShowAddAccountButton():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzv:boolean
    }
    public final shouldShowCancelButton():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->mShowCancelButton:boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=45, instructions=22, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzx:int
        // field-ref: com.google.android.gms.auth.api.credentials.CredentialPickerConfig->zzu:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig.shouldShowAddAccountButton():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig.shouldShowCancelButton():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.CredentialPickerConfig.isForNewAccount():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
