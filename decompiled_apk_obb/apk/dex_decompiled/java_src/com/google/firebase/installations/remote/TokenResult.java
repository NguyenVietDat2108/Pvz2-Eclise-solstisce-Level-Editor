package com.google.firebase.installations.remote;
// SourceFile: TokenResult.java from classes2.dex
public abstract class TokenResult {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.installations.remote.TokenResult$Builder {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder.<init>():void
        // invoke: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder.setTokenExpirationTimestamp(long):com.google.firebase.installations.remote.TokenResult$Builder
    }
    public abstract getResponseCode():com.google.firebase.installations.remote.TokenResult$ResponseCode {
    }
    public abstract getToken():java.lang.String {
    }
    public abstract getTokenExpirationTimestamp():long {
    }
    public abstract toBuilder():com.google.firebase.installations.remote.TokenResult$Builder {
    }
}
