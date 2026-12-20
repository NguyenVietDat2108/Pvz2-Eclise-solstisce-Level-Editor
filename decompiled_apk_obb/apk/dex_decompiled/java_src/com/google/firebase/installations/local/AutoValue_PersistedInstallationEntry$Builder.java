package com.google.firebase.installations.local;
// SourceFile: AutoValue_PersistedInstallationEntry.java from classes2.dex
final class AutoValue_PersistedInstallationEntry$Builder extends com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    private java.lang.String authToken;
    private java.lang.Long expiresInSecs;
    private java.lang.String firebaseInstallationId;
    private java.lang.String fisError;
    private java.lang.String refreshToken;
    private com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus registrationStatus;
    private java.lang.Long tokenCreationEpochInSecs;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.<init>():void
    }
    private <init>(com.google.firebase.installations.local.PersistedInstallationEntry):void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->firebaseInstallationId:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->authToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->expiresInSecs:java.lang.Long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->tokenCreationEpochInSecs:java.lang.Long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->fisError:java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.<init>():void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getAuthToken():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRefreshToken():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getExpiresInSecs():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getTokenCreationEpochInSecs():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFisError():java.lang.String
    }
    <init>(com.google.firebase.installations.local.PersistedInstallationEntry, com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder.<init>(com.google.firebase.installations.local.PersistedInstallationEntry):void
    }
    public build():com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=14, insnsUnits=124, instructions=57, tries=0
        // const-string: ""
        // const-string: " registrationStatus"
        // const-string: " expiresInSecs"
        // const-string: " tokenCreationEpochInSecs"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->expiresInSecs:java.lang.Long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->tokenCreationEpochInSecs:java.lang.Long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->firebaseInstallationId:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->authToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->expiresInSecs:java.lang.Long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->tokenCreationEpochInSecs:java.lang.Long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->fisError:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry.<init>(java.lang.String, com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus, java.lang.String, java.lang.String, long, long, java.lang.String, com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setAuthToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->authToken:java.lang.String
    }
    public setExpiresInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->expiresInSecs:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setFirebaseInstallationId(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->firebaseInstallationId:java.lang.String
    }
    public setFisError(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->fisError:java.lang.String
    }
    public setRefreshToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->refreshToken:java.lang.String
    }
    public setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null registrationStatus"
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setTokenCreationEpochInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder->tokenCreationEpochInSecs:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
