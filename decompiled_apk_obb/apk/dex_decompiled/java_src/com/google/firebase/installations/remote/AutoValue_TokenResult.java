package com.google.firebase.installations.remote;
// SourceFile: AutoValue_TokenResult.java from classes2.dex
final class AutoValue_TokenResult extends com.google.firebase.installations.remote.TokenResult {
    private final com.google.firebase.installations.remote.TokenResult$ResponseCode responseCode;
    private final java.lang.String token;
    private final long tokenExpirationTimestamp;

    private <init>(java.lang.String, long, com.google.firebase.installations.remote.TokenResult$ResponseCode):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: com.google.firebase.installations.remote.TokenResult.<init>():void
    }
    <init>(java.lang.String, long, com.google.firebase.installations.remote.TokenResult$ResponseCode, com.google.firebase.installations.remote.AutoValue_TokenResult$1):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.remote.AutoValue_TokenResult.<init>(java.lang.String, long, com.google.firebase.installations.remote.TokenResult$ResponseCode):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=67, instructions=38, tries=0
        // type-ref: com.google.firebase.installations.remote.TokenResult
        // type-ref: com.google.firebase.installations.remote.TokenResult
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: com.google.firebase.installations.remote.TokenResult.getToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.TokenResult.getToken():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.remote.TokenResult.getTokenExpirationTimestamp():long
        // invoke: com.google.firebase.installations.remote.TokenResult.getResponseCode():com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: com.google.firebase.installations.remote.TokenResult.getResponseCode():com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: com.google.firebase.installations.remote.TokenResult$ResponseCode.equals(java.lang.Object):boolean
    }
    public getResponseCode():com.google.firebase.installations.remote.TokenResult$ResponseCode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
    }
    public getToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->token:java.lang.String
    }
    public getTokenExpirationTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->tokenExpirationTimestamp:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=39, instructions=24, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: java.lang.String.hashCode():int
        // invoke: com.google.firebase.installations.remote.TokenResult$ResponseCode.hashCode():int
    }
    public toBuilder():com.google.firebase.installations.remote.TokenResult$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.AutoValue_TokenResult$Builder.<init>(com.google.firebase.installations.remote.TokenResult, com.google.firebase.installations.remote.AutoValue_TokenResult$1):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // const-string: "TokenResult{token="
        // const-string: ", tokenExpirationTimestamp="
        // const-string: ", responseCode="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->token:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->tokenExpirationTimestamp:long
        // field-ref: com.google.firebase.installations.remote.AutoValue_TokenResult->responseCode:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
