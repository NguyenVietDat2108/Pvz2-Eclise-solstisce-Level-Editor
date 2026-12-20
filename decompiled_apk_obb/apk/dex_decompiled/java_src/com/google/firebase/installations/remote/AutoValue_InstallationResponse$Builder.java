package com.google.firebase.installations.remote;
// SourceFile: AutoValue_InstallationResponse.java from classes2.dex
final class AutoValue_InstallationResponse$Builder extends com.google.firebase.installations.remote.InstallationResponse$Builder {
    private com.google.firebase.installations.remote.TokenResult authToken;
    private java.lang.String fid;
    private java.lang.String refreshToken;
    private com.google.firebase.installations.remote.InstallationResponse$ResponseCode responseCode;
    private java.lang.String uri;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.<init>():void
    }
    private <init>(com.google.firebase.installations.remote.InstallationResponse):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->uri:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->fid:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->authToken:com.google.firebase.installations.remote.TokenResult
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.<init>():void
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getUri():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getFid():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getRefreshToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getAuthToken():com.google.firebase.installations.remote.TokenResult
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getResponseCode():com.google.firebase.installations.remote.InstallationResponse$ResponseCode
    }
    <init>(com.google.firebase.installations.remote.InstallationResponse, com.google.firebase.installations.remote.AutoValue_InstallationResponse$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder.<init>(com.google.firebase.installations.remote.InstallationResponse):void
    }
    public build():com.google.firebase.installations.remote.InstallationResponse {
        // registers=9, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->uri:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->fid:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->authToken:com.google.firebase.installations.remote.TokenResult
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: com.google.firebase.installations.remote.AutoValue_InstallationResponse.<init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.installations.remote.TokenResult, com.google.firebase.installations.remote.InstallationResponse$ResponseCode, com.google.firebase.installations.remote.AutoValue_InstallationResponse$1):void
    }
    public setAuthToken(com.google.firebase.installations.remote.TokenResult):com.google.firebase.installations.remote.InstallationResponse$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->authToken:com.google.firebase.installations.remote.TokenResult
    }
    public setFid(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->fid:java.lang.String
    }
    public setRefreshToken(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->refreshToken:java.lang.String
    }
    public setResponseCode(com.google.firebase.installations.remote.InstallationResponse$ResponseCode):com.google.firebase.installations.remote.InstallationResponse$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
    }
    public setUri(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder->uri:java.lang.String
    }
}
