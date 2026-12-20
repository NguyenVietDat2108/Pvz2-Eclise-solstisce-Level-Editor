package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class SignInConfiguration extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzbr;
    private com.google.android.gms.auth.api.signin.GoogleSignInOptions zzbs;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzx
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.signin.internal.zzx.<init>():void
    }
    public <init>(java.lang.String, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbs:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=38, instructions=22, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration
        // type-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbs:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbs:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbs:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbs:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.addObject(java.lang.Object):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.addObject(java.lang.Object):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.hash():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbs:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzm():com.google.android.gms.auth.api.signin.GoogleSignInOptions {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration->zzbs:com.google.android.gms.auth.api.signin.GoogleSignInOptions
    }
}
