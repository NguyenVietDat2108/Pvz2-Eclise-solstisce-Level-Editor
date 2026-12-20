package com.google.android.vending.licensing;
// SourceFile: ServerManagedPolicy.java from classes2.dex
public class ServerManagedPolicy implements com.google.android.vending.licensing.Policy {
    private static final java.lang.String DEFAULT_MAX_RETRIES;
    private static final java.lang.String DEFAULT_RETRY_COUNT;
    private static final java.lang.String DEFAULT_RETRY_UNTIL;
    private static final java.lang.String DEFAULT_VALIDITY_TIMESTAMP;
    private static final long MILLIS_PER_MINUTE;
    private static final java.lang.String PREFS_FILE;
    private static final java.lang.String PREF_LAST_RESPONSE;
    private static final java.lang.String PREF_MAX_RETRIES;
    private static final java.lang.String PREF_RETRY_COUNT;
    private static final java.lang.String PREF_RETRY_UNTIL;
    private static final java.lang.String PREF_VALIDITY_TIMESTAMP;
    private static final java.lang.String TAG;
    private int mLastResponse;
    private long mLastResponseTime;
    private long mMaxRetries;
    private com.google.android.vending.licensing.PreferenceObfuscator mPreferences;
    private long mRetryCount;
    private long mRetryUntil;
    private long mValidityTimestamp;

    public <init>(android.content.Context, com.google.android.vending.licensing.Obfuscator):void {
        // registers=5, insnsUnits=98, instructions=49, tries=0
        // const-string: "com.android.vending.licensing.ServerManagedPolicy"
        // const-string: "lastResponse"
        // const-string: "validityTimestamp"
        // const-string: "0"
        // const-string: "retryUntil"
        // const-string: "maxRetries"
        // const-string: "retryCount"
        // type-ref: com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mLastResponseTime:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mValidityTimestamp:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryUntil:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mMaxRetries:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryCount:long
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.<init>(android.content.SharedPreferences, com.google.android.vending.licensing.Obfuscator):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    private static decodeExtras(java.lang.String):java.util.Map {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // type-ref: java.util.HashMap
        // type-ref: android.net.Uri$Builder
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.encodedQuery(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.getQueryParameterNames():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private setLastResponse(int):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "lastResponse"
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mLastResponseTime:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    private setMaxRetries(java.lang.String):void {
        // registers=4, insnsUnits=38, instructions=19, tries=1
        // const-string: "ServerManagedPolicy"
        // const-string: "Licence retry count (GR) missing, grace period disabled"
        // const-string: "0"
        // const-string: "maxRetries"
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mMaxRetries:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    private setRetryCount(long):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "retryCount"
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryCount:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    private setRetryUntil(java.lang.String):void {
        // registers=4, insnsUnits=38, instructions=19, tries=1
        // const-string: "ServerManagedPolicy"
        // const-string: "License retry timestamp (GT) missing, grace period disabled"
        // const-string: "0"
        // const-string: "retryUntil"
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryUntil:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    private setValidityTimestamp(java.lang.String):void {
        // registers=6, insnsUnits=50, instructions=25, tries=1
        // const-string: "ServerManagedPolicy"
        // const-string: "License validity timestamp (VT) missing, caching for a minute"
        // const-string: "validityTimestamp"
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mValidityTimestamp:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    public allowAccess():boolean {
        // registers=10, insnsUnits=51, instructions=29, tries=0
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mValidityTimestamp:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mLastResponseTime:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryUntil:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryCount:long
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mMaxRetries:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public getMaxRetries():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mMaxRetries:long
    }
    public getRetryCount():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryCount:long
    }
    public getRetryUntil():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryUntil:long
    }
    public getValidityTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mValidityTimestamp:long
    }
    public processServerResponse(int, com.google.android.vending.licensing.ResponseData):void {
        // registers=7, insnsUnits=88, instructions=41, tries=0
        // const-string: "VT"
        // const-string: "GT"
        // const-string: "GR"
        // const-string: "0"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mRetryCount:long
        // field-ref: com.google.android.vending.licensing.ResponseData->extra:java.lang.String
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.ServerManagedPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setRetryCount(long):void
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setRetryCount(long):void
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.decodeExtras(java.lang.String):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setValidityTimestamp(java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setRetryUntil(java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setMaxRetries(java.lang.String):void
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setValidityTimestamp(java.lang.String):void
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setRetryUntil(java.lang.String):void
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setMaxRetries(java.lang.String):void
        // invoke: com.google.android.vending.licensing.ServerManagedPolicy.setLastResponse(int):void
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.commit():void
    }
}
