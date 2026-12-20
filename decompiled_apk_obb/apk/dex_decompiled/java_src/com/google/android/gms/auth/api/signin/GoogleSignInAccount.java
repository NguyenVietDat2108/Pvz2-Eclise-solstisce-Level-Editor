package com.google.android.gms.auth.api.signin;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class GoogleSignInAccount extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static com.google.android.gms.common.util.Clock zaa;
    final int zab;
    java.util.List zac;
    private java.lang.String zad;
    private java.lang.String zae;
    private java.lang.String zaf;
    private java.lang.String zag;
    private android.net.Uri zah;
    private java.lang.String zai;
    private long zaj;
    private java.lang.String zak;
    private java.lang.String zal;
    private java.lang.String zam;
    private java.util.Set zan;

    static <clinit>():void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.zab
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaa:com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.auth.api.signin.zab.<init>():void
        // invoke: com.google.android.gms.common.util.DefaultClock.getInstance():com.google.android.gms.common.util.Clock
    }
    <init>(int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.lang.String, long, java.lang.String, java.util.List, java.lang.String, java.lang.String):void {
        // registers=15, insnsUnits=35, instructions=17, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zan:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zab:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zad:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaf:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zag:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zah:android.net.Uri
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zai:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaj:long
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zak:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zac:java.util.List
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zal:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zam:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    public static createDefault():com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "<<default account>>"
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // type-ref: java.util.HashSet
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zae(android.accounts.Account, java.util.Set):com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public static fromAccount(android.accounts.Account):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zae(android.accounts.Account, java.util.Set):com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public static zaa(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=14, insnsUnits=188, instructions=105, tries=0
        // const-string: "photoUrl"
        // const-string: "expirationTime"
        // const-string: "grantedScopes"
        // const-string: "id"
        // const-string: "tokenId"
        // const-string: "email"
        // const-string: "displayName"
        // const-string: "givenName"
        // const-string: "familyName"
        // const-string: "obfuscatedIdentifier"
        // const-string: "serverAuthCode"
        // type-ref: org.json.JSONObject
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zai:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.HashSet.<init>():void
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zab(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.lang.Long, java.lang.String, java.util.Set):com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public static zab(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.lang.Long, java.lang.String, java.util.Set):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=25, insnsUnits=41, instructions=22, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.<init>(int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.lang.String, long, java.lang.String, java.util.List, java.lang.String, java.lang.String):void
    }
    private static zae(android.accounts.Account, java.util.Set):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=12, insnsUnits=22, instructions=15, tries=0
        // field-ref: android.accounts.Account->name:java.lang.String
        // field-ref: android.accounts.Account->name:java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zab(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.lang.Long, java.lang.String, java.util.Set):com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=41, instructions=24, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zak:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zak:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getRequestedScopes():java.util.Set
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getRequestedScopes():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public getAccount():android.accounts.Account {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaf:java.lang.String
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
    }
    public getDisplayName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zag:java.lang.String
    }
    public getEmail():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaf:java.lang.String
    }
    public getFamilyName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zam:java.lang.String
    }
    public getGivenName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zal:java.lang.String
    }
    public getGrantedScopes():java.util.Set {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zac:java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zad:java.lang.String
    }
    public getIdToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zae:java.lang.String
    }
    public getPhotoUrl():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zah:android.net.Uri
    }
    public getRequestedScopes():java.util.Set {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zac:java.util.List
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zan:java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    public getServerAuthCode():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zai:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zak:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getRequestedScopes():java.util.Set
        // invoke: java.util.Set.hashCode():int
    }
    public isExpired():boolean {
        // registers=7, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaa:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaj:long
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
    }
    public requestExtraScopes(com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zan:java.util.Set
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=102, instructions=49, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zab:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaj:long
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zak:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zac:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getIdToken():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getEmail():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getPhotoUrl():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getServerAuthCode():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getGivenName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getFamilyName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zac():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zak:java.lang.String
    }
    public final zad():java.lang.String {
        // registers=8, insnsUnits=201, instructions=96, tries=2
        // const-string: "id"
        // const-string: "tokenId"
        // const-string: "email"
        // const-string: "displayName"
        // const-string: "givenName"
        // const-string: "familyName"
        // const-string: "photoUrl"
        // const-string: "serverAuthCode"
        // const-string: "expirationTime"
        // const-string: "obfuscatedIdentifier"
        // const-string: "grantedScopes"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zaj:long
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zak:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount->zac:java.util.List
        // field-ref: com.google.android.gms.auth.api.signin.zaa->zaa:java.util.Comparator
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getId():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getIdToken():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getIdToken():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getEmail():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getEmail():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getDisplayName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getGivenName():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getGivenName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getFamilyName():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getFamilyName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getPhotoUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getServerAuthCode():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getServerAuthCode():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Arrays.sort(java.lang.Object[], java.util.Comparator):void
        // invoke: com.google.android.gms.common.api.Scope.getScopeUri():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
