package com.google.firebase.installations.local;
// SourceFile: PersistedInstallationEntry.java from classes2.dex
public abstract class PersistedInstallationEntry {
    public static com.google.firebase.installations.local.PersistedInstallationEntry INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallationEntry->INSTANCE:com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.builder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->ATTEMPT_MIGRATION:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder.<init>():void
        // invoke: com.google.firebase.installations.local.AutoValue_PersistedInstallationEntry$Builder.setTokenCreationEpochInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setExpiresInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
    }
    public abstract getAuthToken():java.lang.String {
    }
    public abstract getExpiresInSecs():long {
    }
    public abstract getFirebaseInstallationId():java.lang.String {
    }
    public abstract getFisError():java.lang.String {
    }
    public abstract getRefreshToken():java.lang.String {
    }
    public abstract getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus {
    }
    public abstract getTokenCreationEpochInSecs():long {
    }
    public isErrored():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->REGISTER_ERROR:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
    }
    public isNotGenerated():boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->NOT_GENERATED:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->ATTEMPT_MIGRATION:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
    }
    public isRegistered():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->REGISTERED:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
    }
    public isUnregistered():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->UNREGISTERED:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
    }
    public shouldAttemptMigration():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->ATTEMPT_MIGRATION:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRegistrationStatus():com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
    }
    public abstract toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
    public withAuthToken(java.lang.String, long, long):com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setAuthToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setExpiresInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setTokenCreationEpochInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
    public withClearedAuthToken():com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setAuthToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
    public withFisError(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->REGISTER_ERROR:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setFisError(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
    public withNoGeneratedFid():com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->NOT_GENERATED:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
    public withRegisteredFid(java.lang.String, java.lang.String, long, java.lang.String, long):com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=9, insnsUnits=35, instructions=18, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->REGISTERED:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setFirebaseInstallationId(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setAuthToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRefreshToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setExpiresInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setTokenCreationEpochInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
    public withUnregisteredFid(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus->UNREGISTERED:com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.toBuilder():com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setFirebaseInstallationId(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry$Builder.build():com.google.firebase.installations.local.PersistedInstallationEntry
    }
}
