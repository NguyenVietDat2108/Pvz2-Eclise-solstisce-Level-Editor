package com.google.firebase.installations.local;
// SourceFile: IidStore.java from classes2.dex
public class IidStore {
    private static final java.lang.String[] ALLOWABLE_SCOPES;
    private static final java.lang.String IID_SHARED_PREFS_NAME;
    private static final java.lang.String JSON_ENCODED_PREFIX;
    private static final java.lang.String JSON_TOKEN_KEY;
    private static final java.lang.String STORE_KEY_ID;
    private static final java.lang.String STORE_KEY_PUB;
    private static final java.lang.String STORE_KEY_SEPARATOR;
    private static final java.lang.String STORE_KEY_TOKEN;
    private final java.lang.String defaultSenderId;
    private final android.content.SharedPreferences iidPrefs;

    static <clinit>():void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "*"
        // const-string: "FCM"
        // const-string: "GCM"
        // const-string: ""
        // type-ref: java.lang.String[]
        // field-ref: com.google.firebase.installations.local.IidStore->ALLOWABLE_SCOPES:java.lang.String[]
    }
    public <init>(android.content.SharedPreferences, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // field-ref: com.google.firebase.installations.local.IidStore->defaultSenderId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.firebase.FirebaseApp):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "com.google.android.gms.appid"
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // field-ref: com.google.firebase.installations.local.IidStore->defaultSenderId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.firebase.installations.local.IidStore.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
    }
    private createTokenKey(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=26, instructions=11, tries=0
        // const-string: "|T|"
        // const-string: "|"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String {
        // registers=4, insnsUnits=59, instructions=34, tries=0
        // const-string: "1:"
        // const-string: "2:"
        // const-string: ":"
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getGcmSenderId():java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.isEmpty():boolean
    }
    private static getIdFromPublicKey(java.security.PublicKey):java.lang.String {
        // registers=4, insnsUnits=44, instructions=24, tries=1
        // const-string: "SHA1"
        // const-string: "ContentValues"
        // const-string: "Unexpected error, device missing required algorithms"
        // invoke: java.security.PublicKey.getEncoded():byte[]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private parseIidTokenFromJson(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // const-string: "token"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
    }
    private parseKey(java.lang.String):java.security.PublicKey {
        // registers=4, insnsUnits=51, instructions=27, tries=1
        // const-string: "RSA"
        // const-string: "Invalid key stored "
        // const-string: "ContentValues"
        // type-ref: java.security.spec.X509EncodedKeySpec
        // type-ref: java.lang.StringBuilder
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.security.KeyFactory.getInstance(java.lang.String):java.security.KeyFactory
        // invoke: java.security.spec.X509EncodedKeySpec.<init>(byte[]):void
        // invoke: java.security.KeyFactory.generatePublic(java.security.spec.KeySpec):java.security.PublicKey
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private readInstanceIdFromLocalStorage():java.lang.String {
        // registers=5, insnsUnits=17, instructions=12, tries=1
        // const-string: "|S|id"
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    private readPublicKeyFromLocalStorageAndCalculateInstanceId():java.lang.String {
        // registers=5, insnsUnits=33, instructions=22, tries=1
        // const-string: "|S||P|"
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.installations.local.IidStore.parseKey(java.lang.String):java.security.PublicKey
        // invoke: com.google.firebase.installations.local.IidStore.getIdFromPublicKey(java.security.PublicKey):java.lang.String
    }
    public readIid():java.lang.String {
        // registers=3, insnsUnits=20, instructions=14, tries=1
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // invoke: com.google.firebase.installations.local.IidStore.readInstanceIdFromLocalStorage():java.lang.String
        // invoke: com.google.firebase.installations.local.IidStore.readPublicKeyFromLocalStorageAndCalculateInstanceId():java.lang.String
    }
    public readToken():java.lang.String {
        // registers=8, insnsUnits=56, instructions=35, tries=1
        // const-string: "{"
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // field-ref: com.google.firebase.installations.local.IidStore->ALLOWABLE_SCOPES:java.lang.String[]
        // field-ref: com.google.firebase.installations.local.IidStore->defaultSenderId:java.lang.String
        // field-ref: com.google.firebase.installations.local.IidStore->iidPrefs:android.content.SharedPreferences
        // invoke: com.google.firebase.installations.local.IidStore.createTokenKey(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.google.firebase.installations.local.IidStore.parseIidTokenFromJson(java.lang.String):java.lang.String
    }
}
