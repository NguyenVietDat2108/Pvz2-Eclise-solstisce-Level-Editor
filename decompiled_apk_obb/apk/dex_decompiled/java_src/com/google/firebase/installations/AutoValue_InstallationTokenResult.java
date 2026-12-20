package com.google.firebase.installations;
// SourceFile: AutoValue_InstallationTokenResult.java from classes2.dex
final class AutoValue_InstallationTokenResult extends com.google.firebase.installations.InstallationTokenResult {
    private final java.lang.String token;
    private final long tokenCreationTimestamp;
    private final long tokenExpirationTimestamp;

    private <init>(java.lang.String, long, long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenCreationTimestamp:long
        // invoke: com.google.firebase.installations.InstallationTokenResult.<init>():void
    }
    <init>(java.lang.String, long, long, com.google.firebase.installations.AutoValue_InstallationTokenResult$1):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.AutoValue_InstallationTokenResult.<init>(java.lang.String, long, long):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=47, instructions=27, tries=0
        // type-ref: com.google.firebase.installations.InstallationTokenResult
        // type-ref: com.google.firebase.installations.InstallationTokenResult
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenCreationTimestamp:long
        // invoke: com.google.firebase.installations.InstallationTokenResult.getToken():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.InstallationTokenResult.getTokenExpirationTimestamp():long
        // invoke: com.google.firebase.installations.InstallationTokenResult.getTokenCreationTimestamp():long
    }
    public getToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->token:java.lang.String
    }
    public getTokenCreationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenCreationTimestamp:long
    }
    public getTokenExpirationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenExpirationTimestamp:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=31, instructions=19, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenCreationTimestamp:long
        // invoke: java.lang.String.hashCode():int
    }
    public toBuilder():com.google.firebase.installations.InstallationTokenResult$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder
        // invoke: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder.<init>(com.google.firebase.installations.InstallationTokenResult, com.google.firebase.installations.AutoValue_InstallationTokenResult$1):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // const-string: "InstallationTokenResult{token="
        // const-string: ", tokenExpirationTimestamp="
        // const-string: ", tokenCreationTimestamp="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult->tokenCreationTimestamp:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
