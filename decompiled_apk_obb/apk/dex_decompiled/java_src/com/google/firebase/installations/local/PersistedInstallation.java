package com.google.firebase.installations.local;
// SourceFile: PersistedInstallation.java from classes2.dex
public class PersistedInstallation {
    private static final java.lang.String AUTH_TOKEN_KEY;
    private static final java.lang.String EXPIRES_IN_SECONDS_KEY;
    private static final java.lang.String FIREBASE_INSTALLATION_ID_KEY;
    private static final java.lang.String FIS_ERROR_KEY;
    private static final java.lang.String PERSISTED_STATUS_KEY;
    private static final java.lang.String REFRESH_TOKEN_KEY;
    private static final java.lang.String SETTINGS_FILE_NAME_PREFIX;
    private static final java.lang.String TOKEN_CREATION_TIME_IN_SECONDS_KEY;
    private final java.io.File dataFile;
    private final com.google.firebase.FirebaseApp firebaseApp;

    public <init>(com.google.firebase.FirebaseApp):void {
        // registers=6, insnsUnits=47, instructions=21, tries=0
        // const-string: "PersistedInstallation."
        // const-string: ".json"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.local.PersistedInstallation->dataFile:java.io.File
        // field-ref: com.google.firebase.installations.local.PersistedInstallation->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.FirebaseApp.getPersistenceKey():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    private readJSONFromFile():org.json.JSONObject {
        // registers=7, insnsUnits=56, instructions=28, tries=6
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // type-ref: java.io.FileInputStream
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.google.firebase.installations.local.PersistedInstallation->dataFile:java.io.File
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.read(byte[], int, int):int
        // invoke: java.io.ByteArrayOutputStream.toString():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: org.json.JSONObject.<init>():void
    }
    public clearForTesting():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation->dataFile:java.io.File
        // invoke: java.io.File.delete():boolean
    }
    public insertOrUpdatePersistedInstallationEntry(com.google.firebase.installations.local.PersistedInstallationEntry):com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=6, insnsUnits=129, instructions=60, tries=1
        // const-string: "Fid"
        // const-string: "Status"
        // const-string: "AuthToken"
        // const-string: "RefreshToken"
        // const-string: "TokenCreationEpochInSecs"
        // const-string: "ExpiresInSecs"
        // const-string: "FisError"
        // const-string: "PersistedInstallation"
        // const-string: "tmp"
        // const-string: "UTF-8"
        // const-string: "unable to rename the tmpfile to PersistedInstallation"
        // type-ref: org.json.JSONObject
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.installations.local.PersistedInstallation->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.installations.local.PersistedInstallation->dataFile:java.io.File
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus.ordinal():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getAuthToken():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRefreshToken():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getTokenCreationEpochInSecs():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getExpiresInSecs():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFisError():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public readPersistedInstallationEntryValue():com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=12, insnsUnits=98, instructions=50, tries=0
        // const-string: "Fid"
        // const-string: "Status"
        // const-string: "AuthToken"
        // const-string: "RefreshToken"
        // const-string: "TokenCreationEpochInSecs"
        // const-string: "ExpiresInSecs"
        // const-string: "FisError"
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->ATTEMPT_MIGRATION:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallation.readJSONFromFile():org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus.ordinal():int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optLong(java.lang.String, long):long
        // invoke: org.json.JSONObject.optLong(java.lang.String, long):long
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.builder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setFirebaseInstallationId(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus.values():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus[]
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setAuthToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRefreshToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setTokenCreationEpochInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setExpiresInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setFisError(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
}
