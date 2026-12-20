package com.google.firebase.installations;
// SourceFile: AutoValue_InstallationTokenResult.java from classes2.dex
final class AutoValue_InstallationTokenResult$Builder extends com.google.firebase.installations.InstallationTokenResult$Builder {
    private java.lang.String token;
    private java.lang.Long tokenCreationTimestamp;
    private java.lang.Long tokenExpirationTimestamp;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.InstallationTokenResult$Builder.<init>():void
    }
    private <init>(com.google.firebase.installations.InstallationTokenResult):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->token:java.lang.String
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenCreationTimestamp:java.lang.Long
        // invoke: com.google.firebase.installations.InstallationTokenResult$Builder.<init>():void
        // invoke: com.google.firebase.installations.InstallationTokenResult.getToken():java.lang.String
        // invoke: com.google.firebase.installations.InstallationTokenResult.getTokenExpirationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.installations.InstallationTokenResult.getTokenCreationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    <init>(com.google.firebase.installations.InstallationTokenResult, com.google.firebase.installations.AutoValue_InstallationTokenResult$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder.<init>(com.google.firebase.installations.InstallationTokenResult):void
    }
    public build():com.google.firebase.installations.InstallationTokenResult {
        // registers=10, insnsUnits=116, instructions=53, tries=0
        // const-string: ""
        // const-string: " token"
        // const-string: " tokenExpirationTimestamp"
        // const-string: " tokenCreationTimestamp"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->token:java.lang.String
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenCreationTimestamp:java.lang.Long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->token:java.lang.String
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenCreationTimestamp:java.lang.Long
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
        // invoke: com.google.firebase.installations.AutoValue_InstallationTokenResult.<init>(java.lang.String, long, long, com.google.firebase.installations.AutoValue_InstallationTokenResult$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setToken(java.lang.String):com.google.firebase.installations.InstallationTokenResult$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null token"
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->token:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setTokenCreationTimestamp(long):com.google.firebase.installations.InstallationTokenResult$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenCreationTimestamp:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setTokenExpirationTimestamp(long):com.google.firebase.installations.InstallationTokenResult$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.AutoValue_InstallationTokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
