package com.google.firebase.installations.local;
// SourceFile: AutoValue_PersistedInstallationEntry.java from classes2.dex
final class AutoValue_PersistedInstallationEntry extends com.google.firebase.installations.local.PersistedInstallationEntry {
    private final java.lang.String authToken;
    private final long expiresInSecs;
    private final java.lang.String firebaseInstallationId;
    private final java.lang.String fisError;
    private final java.lang.String refreshToken;
    private final com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus registrationStatus;
    private final long tokenCreationEpochInSecs;

    private <init>(java.lang.String, com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus, java.lang.String, java.lang.String, long, long, java.lang.String):void {
        // registers=10, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->firebaseInstallationId:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->authToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->expiresInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->tokenCreationEpochInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->fisError:java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.<init>():void
    }
    <init>(java.lang.String, com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus, java.lang.String, java.lang.String, long, long, java.lang.String, com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$1):void {
        // registers=11, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry.<init>(java.lang.String, com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus, java.lang.String, java.lang.String, long, long, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=131, instructions=71, tries=0
        // type-ref: com.google.firebase.installations.local.PersistedInstallationEntry
        // type-ref: com.google.firebase.installations.local.PersistedInstallationEntry
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->firebaseInstallationId:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->authToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->expiresInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->tokenCreationEpochInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->fisError:java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getAuthToken():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getAuthToken():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRefreshToken():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRefreshToken():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getExpiresInSecs():long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getTokenCreationEpochInSecs():long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFisError():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFisError():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getAuthToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->authToken:java.lang.String
    }
    public getExpiresInSecs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->expiresInSecs:long
    }
    public getFirebaseInstallationId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->firebaseInstallationId:java.lang.String
    }
    public getFisError():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->fisError:java.lang.String
    }
    public getRefreshToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->refreshToken:java.lang.String
    }
    public getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
    }
    public getTokenCreationEpochInSecs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->tokenCreationEpochInSecs:long
    }
    public hashCode():int {
        // registers=9, insnsUnits=83, instructions=51, tries=0
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->firebaseInstallationId:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->authToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->expiresInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->tokenCreationEpochInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->fisError:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder.<init>(com.google.firebase.installations.local.PersistedInstallationEntry, com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$1):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=85, instructions=35, tries=0
        // const-string: "PersistedInstallationEntry{firebaseInstallationId="
        // const-string: ", registrationStatus="
        // const-string: ", authToken="
        // const-string: ", refreshToken="
        // const-string: ", expiresInSecs="
        // const-string: ", tokenCreationEpochInSecs="
        // const-string: ", fisError="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->firebaseInstallationId:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->registrationStatus:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->authToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->expiresInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->tokenCreationEpochInSecs:long
        // field-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry->fisError:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
