package com.google.android.gms.auth.api.credentials;
// from classes.dex
public class Credential extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final java.lang.String EXTRA_KEY;
    private final java.lang.String mId;
    private final java.lang.String mName;
    private final android.net.Uri zzo;
    private final java.util.List zzp;
    private final java.lang.String zzq;
    private final java.lang.String zzr;
    private final java.lang.String zzs;
    private final java.lang.String zzt;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.zzc
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.credentials.zzc.<init>():void
    }
    <init>(java.lang.String, java.lang.String, android.net.Uri, java.util.List, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=189, instructions=98, tries=0
        // const-string: "credential identifier cannot be null"
        // const-string: "credential identifier cannot be empty"
        // const-string: "Password must not be empty if set"
        // const-string: "http"
        // const-string: "https"
        // const-string: "Account type must be a valid Http/Https URI"
        // const-string: "Password and AccountType are mutually exclusive"
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzo:android.net.Uri
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzp:java.util.List
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mId:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzs:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzt:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.isAbsolute():boolean
        // invoke: android.net.Uri.isHierarchical():boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.getAuthority():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    static zzc(com.google.android.gms.auth.api.credentials.Credential):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mId:java.lang.String
    }
    static zzd(com.google.android.gms.auth.api.credentials.Credential):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mName:java.lang.String
    }
    static zze(com.google.android.gms.auth.api.credentials.Credential):android.net.Uri {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzo:android.net.Uri
    }
    static zzf(com.google.android.gms.auth.api.credentials.Credential):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzp:java.util.List
    }
    static zzg(com.google.android.gms.auth.api.credentials.Credential):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzq:java.lang.String
    }
    static zzh(com.google.android.gms.auth.api.credentials.Credential):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzr:java.lang.String
    }
    static zzi(com.google.android.gms.auth.api.credentials.Credential):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzs:java.lang.String
    }
    static zzj(com.google.android.gms.auth.api.credentials.Credential):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzt:java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=64, instructions=35, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.Credential
        // type-ref: com.google.android.gms.auth.api.credentials.Credential
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mId:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mId:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzo:android.net.Uri
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzo:android.net.Uri
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzr:java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    public getAccountType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzr:java.lang.String
    }
    public getFamilyName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzt:java.lang.String
    }
    public getGivenName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzs:java.lang.String
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mId:java.lang.String
    }
    public getIdTokens():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzp:java.util.List
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mName:java.lang.String
    }
    public getPassword():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzq:java.lang.String
    }
    public getProfilePictureUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzo:android.net.Uri
    }
    public hashCode():int {
        // registers=4, insnsUnits=33, instructions=20, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mId:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->mName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzo:android.net.Uri
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.api.credentials.Credential->zzr:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=75, instructions=37, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getProfilePictureUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getIdTokens():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getPassword():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getAccountType():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getGivenName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.credentials.Credential.getFamilyName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
