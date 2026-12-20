package com.google.android.gms.auth.api.credentials;
// from classes.dex
public final class IdToken extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzak;
    private final java.lang.String zzr;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.zzk
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.credentials.zzk.<init>():void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "account type string cannot be null or empty"
        // const-string: "id token string cannot be null or empty"
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzak:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=34, instructions=20, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.IdToken
        // type-ref: com.google.android.gms.auth.api.credentials.IdToken
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzak:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzak:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final getAccountType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzr:java.lang.String
    }
    public final getIdToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.IdToken->zzak:java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=25, instructions=13, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.auth.api.credentials.IdToken.getAccountType():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.IdToken.getIdToken():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
