package com.google.firebase.installations.remote;
// SourceFile: InstallationResponse.java from classes2.dex
public abstract class InstallationResponse {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.installations.remote.InstallationResponse$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder
        // invoke: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder.<init>():void
    }
    public abstract getAuthToken():com.google.firebase.installations.remote.TokenResult {
    }
    public abstract getFid():java.lang.String {
    }
    public abstract getRefreshToken():java.lang.String {
    }
    public abstract getResponseCode():com.google.firebase.installations.remote.InstallationResponse$ResponseCode {
    }
    public abstract getUri():java.lang.String {
    }
    public abstract toBuilder():com.google.firebase.installations.remote.InstallationResponse$Builder {
    }
}
