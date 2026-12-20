package com.google.firebase.installations.remote;
// SourceFile: AutoValue_TokenResult.java from classes2.dex
final class AutoValue_TokenResult$Builder extends com.google.firebase.installations.remote.TokenResult$Builder {
    private com.google.firebase.installations.remote.TokenResult$ResponseCode responseCode;
    private java.lang.String token;
    private java.lang.Long tokenExpirationTimestamp;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.<init>():void
    }
    private <init>(com.google.firebase.installations.remote.TokenResult):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->token:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.<init>():void
        // invoke: com.google.firebase.installations.remote.TokenResult.getToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.TokenResult.getTokenExpirationTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.installations.remote.TokenResult.getResponseCode():com.google.firebase.installations.remote.TokenResult$ResponseCode
    }
    <init>(com.google.firebase.installations.remote.TokenResult, com.google.firebase.installations.remote.AutoValue_TokenResult$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder.<init>(com.google.firebase.installations.remote.TokenResult):void
    }
    public build():com.google.firebase.installations.remote.TokenResult {
        // registers=9, insnsUnits=70, instructions=33, tries=0
        // const-string: ""
        // const-string: " tokenExpirationTimestamp"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.installations.remote.AutoValue_TokenResult
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->token:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.firebase.installations.remote.AutoValue_TokenResult.<init>(java.lang.String, long, com.google.firebase.installations.remote.TokenResult$ResponseCode, com.google.firebase.installations.remote.AutoValue_TokenResult$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setResponseCode(com.google.firebase.installations.remote.TokenResult$ResponseCode):com.google.firebase.installations.remote.TokenResult$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
    }
    public setToken(java.lang.String):com.google.firebase.installations.remote.TokenResult$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->token:java.lang.String
    }
    public setTokenExpirationTimestamp(long):com.google.firebase.installations.remote.TokenResult$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder->tokenExpirationTimestamp:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
