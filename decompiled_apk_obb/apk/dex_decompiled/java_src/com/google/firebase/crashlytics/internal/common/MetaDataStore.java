package com.google.firebase.crashlytics.internal.common;
// SourceFile: MetaDataStore.java from classes2.dex
class MetaDataStore {
    private static final java.lang.String INTERNAL_KEYDATA_FILENAME;
    private static final java.lang.String KEYDATA_FILENAME;
    private static final java.lang.String KEY_USER_ID;
    private static final java.lang.String USERDATA_FILENAME;
    private static final java.nio.charset.Charset UTF_8;
    private final com.google.firebase.crashlytics.internal.persistence.FileStore fileStore;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTF-8"
        // field-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore->UTF_8:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    public <init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: java.lang.Object.<init>():void
    }
    private static jsonToKeysData(java.lang.String):java.util.Map {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.valueOrNull(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static jsonToUserData(java.lang.String):com.google.firebase.crashlytics.internal.common.UserMetadata {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "userId"
        // type-ref: org.json.JSONObject
        // type-ref: com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.valueOrNull(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setUserId(java.lang.String):void
    }
    private static keysDataToJson(java.util.Map):java.lang.String {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    private static userDataToJson(com.google.firebase.crashlytics.internal.common.UserMetadata):java.lang.String {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore$1
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore$1.<init>(com.google.firebase.crashlytics.internal.common.UserMetadata):void
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore$1.toString():java.lang.String
    }
    private static valueOrNull(org.json.JSONObject, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
    }
    public getInternalKeysFileForSession(java.lang.String):java.io.File {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "internal-keys"
        // field-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
    }
    public getKeysFileForSession(java.lang.String):java.io.File {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "keys"
        // field-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
    }
    public getUserDataFileForSession(java.lang.String):java.io.File {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "user-data"
        // field-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
    }
    public readKeyData(java.lang.String):java.util.Map {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.readKeyData(java.lang.String, boolean):java.util.Map
    }
    readKeyData(java.lang.String, boolean):java.util.Map {
        // registers=6, insnsUnits=72, instructions=41, tries=3
        // const-string: "Failed to close user metadata file."
        // const-string: "Error deserializing user metadata."
        // type-ref: java.io.FileInputStream
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getInternalKeysFileForSession(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getKeysFileForSession(java.lang.String):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.streamToString(java.io.InputStream):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.jsonToKeysData(java.lang.String):java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
    public readUserData(java.lang.String):com.google.firebase.crashlytics.internal.common.UserMetadata {
        // registers=6, insnsUnits=67, instructions=37, tries=3
        // const-string: "Failed to close user metadata file."
        // const-string: "Error deserializing user metadata."
        // type-ref: com.google.firebase.crashlytics.internal.common.UserMetadata
        // type-ref: java.io.FileInputStream
        // type-ref: com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getUserDataFileForSession(java.lang.String):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.<init>():void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.streamToString(java.io.InputStream):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.jsonToUserData(java.lang.String):com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
    public writeKeyData(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.writeKeyData(java.lang.String, java.util.Map, boolean):void
    }
    writeKeyData(java.lang.String, java.util.Map, boolean):void {
        // registers=8, insnsUnits=71, instructions=38, tries=3
        // const-string: "Failed to close key/value metadata file."
        // const-string: "Error serializing key/value metadata."
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.FileOutputStream
        // field-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore->UTF_8:java.nio.charset.Charset
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getInternalKeysFileForSession(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getKeysFileForSession(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.keysDataToJson(java.util.Map):java.lang.String
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer):void
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: java.io.Writer.flush():void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
    public writeUserData(java.lang.String, com.google.firebase.crashlytics.internal.common.UserMetadata):void {
        // registers=8, insnsUnits=64, instructions=34, tries=3
        // const-string: "Failed to close user metadata file."
        // const-string: "Error serializing user metadata."
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.FileOutputStream
        // field-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore->UTF_8:java.nio.charset.Charset
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getUserDataFileForSession(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.userDataToJson(com.google.firebase.crashlytics.internal.common.UserMetadata):java.lang.String
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer):void
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: java.io.Writer.flush():void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
}
