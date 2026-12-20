package com.google.android.gms.auth.api.signin;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class GoogleSignInOptions extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.api.Api$ApiOptions$Optional, com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final com.google.android.gms.auth.api.signin.GoogleSignInOptions DEFAULT_GAMES_SIGN_IN;
    public static final com.google.android.gms.auth.api.signin.GoogleSignInOptions DEFAULT_SIGN_IN;
    public static final com.google.android.gms.common.api.Scope zaa;
    public static final com.google.android.gms.common.api.Scope zab;
    public static final com.google.android.gms.common.api.Scope zac;
    public static final com.google.android.gms.common.api.Scope zad;
    public static final com.google.android.gms.common.api.Scope zae;
    private static java.util.Comparator zaq;
    final int zaf;
    private final java.util.ArrayList zag;
    private android.accounts.Account zah;
    private boolean zai;
    private final boolean zaj;
    private final boolean zak;
    private java.lang.String zal;
    private java.lang.String zam;
    private java.util.ArrayList zan;
    private java.lang.String zao;
    private java.util.Map zap;

    static <clinit>():void {
        // registers=3, insnsUnits=94, instructions=42, tries=0
        // const-string: "profile"
        // const-string: "email"
        // const-string: "openid"
        // const-string: "https://www.googleapis.com/auth/games_lite"
        // const-string: "https://www.googleapis.com/auth/games"
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: com.google.android.gms.auth.api.signin.zad
        // type-ref: com.google.android.gms.auth.api.signin.zac
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaa:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zab:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zac:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zad:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zae:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->DEFAULT_SIGN_IN:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->DEFAULT_GAMES_SIGN_IN:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaq:java.util.Comparator
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.requestId():com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.requestProfile():com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.build():com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.requestScopes(com.google.android.gms.common.api.Scope, com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.build():com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.zad.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.zac.<init>():void
    }
    <init>(int, java.util.ArrayList, android.accounts.Account, boolean, boolean, boolean, java.lang.String, java.lang.String, java.util.ArrayList, java.lang.String):void {
        // registers=22, insnsUnits=23, instructions=14, tries=0
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zam(java.util.List):java.util.Map
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.<init>(int, java.util.ArrayList, android.accounts.Account, boolean, boolean, boolean, java.lang.String, java.lang.String, java.util.Map, java.lang.String):void
    }
    private <init>(int, java.util.ArrayList, android.accounts.Account, boolean, boolean, boolean, java.lang.String, java.lang.String, java.util.Map, java.lang.String):void {
        // registers=11, insnsUnits=35, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaf:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zah:android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zai:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaj:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zak:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zam:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zan:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zap:java.util.Map
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zao:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    <init>(int, java.util.ArrayList, android.accounts.Account, boolean, boolean, boolean, java.lang.String, java.lang.String, java.util.Map, java.lang.String, com.google.android.gms.auth.api.signin.zac):void {
        // registers=23, insnsUnits=21, instructions=13, tries=0
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.<init>(int, java.util.ArrayList, android.accounts.Account, boolean, boolean, boolean, java.lang.String, java.lang.String, java.util.Map, java.lang.String):void
    }
    public static zaa(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions {
        // registers=18, insnsUnits=144, instructions=76, tries=0
        // const-string: "scopes"
        // const-string: "accountName"
        // const-string: "com.google"
        // const-string: "idTokenRequested"
        // const-string: "serverAuthRequested"
        // const-string: "forceCodeForRefreshToken"
        // const-string: "serverClientId"
        // const-string: "hostedDomain"
        // type-ref: org.json.JSONObject
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: android.accounts.Account
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.<init>(int, java.util.ArrayList, android.accounts.Account, boolean, boolean, boolean, java.lang.String, java.lang.String, java.util.Map, java.lang.String):void
    }
    static zac(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
    }
    static zad(com.google.android.gms.auth.api.signin.GoogleSignInOptions):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaj:boolean
    }
    static zae(com.google.android.gms.auth.api.signin.GoogleSignInOptions):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zak:boolean
    }
    static zaf(com.google.android.gms.auth.api.signin.GoogleSignInOptions):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zai:boolean
    }
    static zag(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
    }
    static zah(com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.accounts.Account {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zah:android.accounts.Account
    }
    static zai(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zam:java.lang.String
    }
    static zaj(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zan:java.util.ArrayList
    }
    static zak(java.util.List):java.util.Map {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zam(java.util.List):java.util.Map
    }
    static zal(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zao:java.lang.String
    }
    private static zam(java.util.List):java.util.Map {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=145, instructions=77, tries=1
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zan:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zan:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zah:android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zak:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zai:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaj:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zao:java.lang.String
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getScopes():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getScopes():java.util.ArrayList
        // invoke: java.util.ArrayList.containsAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getAccount():android.accounts.Account
        // invoke: android.accounts.Account.equals(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getServerClientId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getServerClientId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isForceCodeForRefreshToken():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isIdTokenRequested():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isServerAuthCodeRequested():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getLogSessionId():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    public getAccount():android.accounts.Account {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zah:android.accounts.Account
    }
    public getExtensions():java.util.ArrayList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zan:java.util.ArrayList
    }
    public getLogSessionId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zao:java.lang.String
    }
    public getScopeArray():com.google.android.gms.common.api.Scope[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: com.google.android.gms.common.api.Scope[]
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public getScopes():java.util.ArrayList {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public getServerClientId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
    }
    public hashCode():int {
        // registers=6, insnsUnits=76, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zah:android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zak:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zai:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaj:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zao:java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.api.Scope.getScopeUri():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.addObject(java.lang.Object):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.addObject(java.lang.Object):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.addObject(java.lang.Object):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.zaa(boolean):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.zaa(boolean):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.zaa(boolean):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.addObject(java.lang.Object):com.google.android.gms.auth.api.signin.internal.HashAccumulator
        // invoke: com.google.android.gms.auth.api.signin.internal.HashAccumulator.hash():int
    }
    public isForceCodeForRefreshToken():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zak:boolean
    }
    public isIdTokenRequested():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zai:boolean
    }
    public isServerAuthCodeRequested():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaj:boolean
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=88, instructions=43, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaf:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zam:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getScopes():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isIdTokenRequested():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isServerAuthCodeRequested():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isForceCodeForRefreshToken():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getServerClientId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getExtensions():java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getLogSessionId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zab():java.lang.String {
        // registers=5, insnsUnits=124, instructions=59, tries=1
        // const-string: "scopes"
        // const-string: "accountName"
        // const-string: "idTokenRequested"
        // const-string: "forceCodeForRefreshToken"
        // const-string: "serverAuthRequested"
        // const-string: "serverClientId"
        // const-string: "hostedDomain"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaq:java.util.Comparator
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zah:android.accounts.Account
        // field-ref: android.accounts.Account->name:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zai:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zak:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaj:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zal:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zam:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zam:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.Scope.getScopeUri():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
