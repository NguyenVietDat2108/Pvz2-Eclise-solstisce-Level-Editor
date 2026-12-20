package com.google.firebase.installations.local;
// SourceFile: PersistedInstallationEntry.java from classes2.dex
public abstract class PersistedInstallationEntry$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.firebase.installations.local.PersistedInstallationEntry {
    }
    public abstract setAuthToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
    public abstract setExpiresInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
    public abstract setFirebaseInstallationId(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
    public abstract setFisError(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
    public abstract setRefreshToken(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
    public abstract setRegistrationStatus(com.google.firebase.installations.local.PersistedInstallation$RegistrationStatus):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
    public abstract setTokenCreationEpochInSecs(long):com.google.firebase.installations.local.PersistedInstallationEntry$Builder {
    }
}
