package com.google.firebase.installations.remote;
// SourceFile: AutoValue_InstallationResponse.java from classes2.dex
final class AutoValue_InstallationResponse extends com.google.firebase.installations.remote.InstallationResponse {
    private final com.google.firebase.installations.remote.TokenResult authToken;
    private final java.lang.String fid;
    private final java.lang.String refreshToken;
    private final com.google.firebase.installations.remote.InstallationResponse$ResponseCode responseCode;
    private final java.lang.String uri;

    private <init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.installations.remote.TokenResult, com.google.firebase.installations.remote.InstallationResponse$ResponseCode):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->uri:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->fid:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->authToken:com.google.firebase.installations.remote.TokenResult
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: com.google.firebase.installations.remote.InstallationResponse.<init>():void
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.installations.remote.TokenResult, com.google.firebase.installations.remote.InstallationResponse$ResponseCode, com.google.firebase.installations.remote.AutoValue_InstallationResponse$1):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.remote.AutoValue_InstallationResponse.<init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.installations.remote.TokenResult, com.google.firebase.installations.remote.InstallationResponse$ResponseCode):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=120, instructions=66, tries=0
        // type-ref: com.google.firebase.installations.remote.InstallationResponse
        // type-ref: com.google.firebase.installations.remote.InstallationResponse
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->uri:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->fid:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->authToken:com.google.firebase.installations.remote.TokenResult
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getUri():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getUri():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getFid():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getFid():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getRefreshToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getRefreshToken():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getAuthToken():com.google.firebase.installations.remote.TokenResult
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getAuthToken():com.google.firebase.installations.remote.TokenResult
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getResponseCode():com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getResponseCode():com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: com.google.firebase.installations.remote.InstallationResponse$ResponseCode.equals(java.lang.Object):boolean
    }
    public getAuthToken():com.google.firebase.installations.remote.TokenResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->authToken:com.google.firebase.installations.remote.TokenResult
    }
    public getFid():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->fid:java.lang.String
    }
    public getRefreshToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->refreshToken:java.lang.String
    }
    public getResponseCode():com.google.firebase.installations.remote.InstallationResponse$ResponseCode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
    }
    public getUri():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->uri:java.lang.String
    }
    public hashCode():int {
        // registers=5, insnsUnits=67, instructions=41, tries=0
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->uri:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->fid:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->authToken:com.google.firebase.installations.remote.TokenResult
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.firebase.installations.remote.InstallationResponse$ResponseCode.hashCode():int
    }
    public toBuilder():com.google.firebase.installations.remote.InstallationResponse$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder
        // invoke: com.google.firebase.installations.remote.AutoValue_InstallationResponse$Builder.<init>(com.google.firebase.installations.remote.InstallationResponse, com.google.firebase.installations.remote.AutoValue_InstallationResponse$1):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=65, instructions=27, tries=0
        // const-string: "InstallationResponse{uri="
        // const-string: ", fid="
        // const-string: ", refreshToken="
        // const-string: ", authToken="
        // const-string: ", responseCode="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->uri:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->fid:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->refreshToken:java.lang.String
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->authToken:com.google.firebase.installations.remote.TokenResult
        // field-ref: com.google.firebase.installations.remote.AutoValue_InstallationResponse->responseCode:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
