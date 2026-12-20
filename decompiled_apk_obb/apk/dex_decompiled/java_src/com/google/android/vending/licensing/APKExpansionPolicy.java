package com.google.android.vending.licensing;
// SourceFile: APKExpansionPolicy.java from classes2.dex
public class APKExpansionPolicy implements com.google.android.vending.licensing.Policy {
    private static final java.lang.String DEFAULT_MAX_RETRIES;
    private static final java.lang.String DEFAULT_RETRY_COUNT;
    private static final java.lang.String DEFAULT_RETRY_UNTIL;
    private static final java.lang.String DEFAULT_VALIDITY_TIMESTAMP;
    public static final int MAIN_FILE_URL_INDEX;
    private static final long MILLIS_PER_MINUTE;
    public static final int PATCH_FILE_URL_INDEX;
    private static final java.lang.String PREFS_FILE;
    private static final java.lang.String PREF_LAST_RESPONSE;
    private static final java.lang.String PREF_MAX_RETRIES;
    private static final java.lang.String PREF_RETRY_COUNT;
    private static final java.lang.String PREF_RETRY_UNTIL;
    private static final java.lang.String PREF_VALIDITY_TIMESTAMP;
    private static final java.lang.String TAG;
    private java.util.Vector mExpansionFileNames;
    private java.util.Vector mExpansionFileSizes;
    private java.util.Vector mExpansionURLs;
    private int mLastResponse;
    private long mLastResponseTime;
    private long mMaxRetries;
    private com.google.android.vending.licensing.PreferenceObfuscator mPreferences;
    private long mRetryCount;
    private long mRetryUntil;
    private long mValidityTimestamp;

    public <init>(android.content.Context, com.google.android.vending.licensing.Obfuscator):void {
        // registers=5, insnsUnits=119, instructions=58, tries=0
        // const-string: "com.android.vending.licensing.APKExpansionPolicy"
        // const-string: "lastResponse"
        // const-string: "validityTimestamp"
        // const-string: "0"
        // const-string: "retryUntil"
        // const-string: "maxRetries"
        // const-string: "retryCount"
        // type-ref: java.util.Vector
        // type-ref: java.util.Vector
        // type-ref: java.util.Vector
        // type-ref: com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mLastResponseTime:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionURLs:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileNames:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileSizes:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mValidityTimestamp:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryUntil:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mMaxRetries:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryCount:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Vector.<init>():void
        // invoke: java.util.Vector.<init>():void
        // invoke: java.util.Vector.<init>():void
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
        // registers=9, insnsUnits=89, instructions=43, tries=0
        // type-ref: java.util.HashMap
        // type-ref: android.net.Uri$Builder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.encodedQuery(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.getQueryParameterNames():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.net.Uri.getQueryParameters(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private setLastResponse(int):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "lastResponse"
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mLastResponseTime:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    private setMaxRetries(java.lang.String):void {
        // registers=4, insnsUnits=38, instructions=19, tries=1
        // const-string: "APKExpansionPolicy"
        // const-string: "Licence retry count (GR) missing, grace period disabled"
        // const-string: "0"
        // const-string: "maxRetries"
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mMaxRetries:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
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
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryCount:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    private setRetryUntil(java.lang.String):void {
        // registers=4, insnsUnits=38, instructions=19, tries=1
        // const-string: "APKExpansionPolicy"
        // const-string: "License retry timestamp (GT) missing, grace period disabled"
        // const-string: "0"
        // const-string: "retryUntil"
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryUntil:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
    }
    private setValidityTimestamp(java.lang.String):void {
        // registers=6, insnsUnits=50, instructions=25, tries=1
        // const-string: "APKExpansionPolicy"
        // const-string: "License validity timestamp (VT) missing, caching for a minute"
        // const-string: "validityTimestamp"
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mValidityTimestamp:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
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
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mValidityTimestamp:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mLastResponseTime:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryUntil:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryCount:long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mMaxRetries:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public getExpansionFileName(int):java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileNames:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileNames:java.util.Vector
        // invoke: java.util.Vector.size():int
        // invoke: java.util.Vector.elementAt(int):java.lang.Object
    }
    public getExpansionFileSize(int):long {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileSizes:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileSizes:java.util.Vector
        // invoke: java.util.Vector.size():int
        // invoke: java.util.Vector.elementAt(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public getExpansionURL(int):java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionURLs:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionURLs:java.util.Vector
        // invoke: java.util.Vector.size():int
        // invoke: java.util.Vector.elementAt(int):java.lang.Object
    }
    public getExpansionURLCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionURLs:java.util.Vector
        // invoke: java.util.Vector.size():int
    }
    public getMaxRetries():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mMaxRetries:long
    }
    public getRetryCount():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryCount:long
    }
    public getRetryUntil():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryUntil:long
    }
    public getValidityTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mValidityTimestamp:long
    }
    public processServerResponse(int, com.google.android.vending.licensing.ResponseData):void {
        // registers=8, insnsUnits=236, instructions=115, tries=0
        // const-string: "VT"
        // const-string: "GT"
        // const-string: "GR"
        // const-string: "FILE_URL"
        // const-string: "FILE_NAME"
        // const-string: "FILE_SIZE"
        // const-string: "0"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mRetryCount:long
        // field-ref: com.google.android.vending.licensing.ResponseData->extra:java.lang.String
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mLastResponse:int
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setRetryCount(long):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setRetryCount(long):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.decodeExtras(java.lang.String):java.util.Map
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setValidityTimestamp(java.lang.String):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setValidityTimestamp(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setRetryUntil(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setMaxRetries(java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setExpansionURL(int, java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setExpansionFileName(int, java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setExpansionFileSize(int, long):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setValidityTimestamp(java.lang.String):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setRetryUntil(java.lang.String):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setMaxRetries(java.lang.String):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setLastResponse(int):void
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.commit():void
    }
    public resetPolicy():void {
        // registers=4, insnsUnits=37, instructions=16, tries=0
        // const-string: "lastResponse"
        // const-string: "0"
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mPreferences:com.google.android.vending.licensing.PreferenceObfuscator
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setRetryUntil(java.lang.String):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setMaxRetries(java.lang.String):void
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setRetryCount(long):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.setValidityTimestamp(java.lang.String):void
        // invoke: com.google.android.vending.licensing.PreferenceObfuscator.commit():void
    }
    public setExpansionFileName(int, java.lang.String):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileNames:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileNames:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileNames:java.util.Vector
        // invoke: java.util.Vector.size():int
        // invoke: java.util.Vector.setSize(int):void
        // invoke: java.util.Vector.set(int, java.lang.Object):java.lang.Object
    }
    public setExpansionFileSize(int, long):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileSizes:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileSizes:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionFileSizes:java.util.Vector
        // invoke: java.util.Vector.size():int
        // invoke: java.util.Vector.setSize(int):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Vector.set(int, java.lang.Object):java.lang.Object
    }
    public setExpansionURL(int, java.lang.String):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionURLs:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionURLs:java.util.Vector
        // field-ref: com.google.android.vending.licensing.APKExpansionPolicy->mExpansionURLs:java.util.Vector
        // invoke: java.util.Vector.size():int
        // invoke: java.util.Vector.setSize(int):void
        // invoke: java.util.Vector.set(int, java.lang.Object):java.lang.Object
    }
}
