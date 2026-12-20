package com.google.firebase.installations;
// SourceFile: InstallationTokenResult.java from classes2.dex
public abstract class InstallationTokenResult {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.installations.InstallationTokenResult$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder
        // invoke: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder.<init>():void
    }
    public abstract getToken():java.lang.String {
    }
    public abstract getTokenCreationTimestamp():long {
    }
    public abstract getTokenExpirationTimestamp():long {
    }
    public abstract toBuilder():com.google.firebase.installations.InstallationTokenResult$Builder {
    }
}
