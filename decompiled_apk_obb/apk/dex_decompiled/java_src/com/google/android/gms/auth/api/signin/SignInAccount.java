package com.google.android.gms.auth.api.signin;
// from classes.dex
public class SignInAccount extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private java.lang.String zzba;
    private com.google.android.gms.auth.api.signin.GoogleSignInAccount zzbb;
    private java.lang.String zzbc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.zzd
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.signin.zzd.<init>():void
    }
    <init>(java.lang.String, com.google.android.gms.auth.api.signin.GoogleSignInAccount, java.lang.String):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "8.3 and 8.4 SDKs require non-null email"
        // const-string: "8.3 and 8.4 SDKs require non-null userId"
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->zzbb:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->zzba:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->zzbc:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
    }
    public final getGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->zzbb:com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->zzba:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->zzbb:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.SignInAccount->zzbc:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
