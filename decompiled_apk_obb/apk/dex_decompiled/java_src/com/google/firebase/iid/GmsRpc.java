package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
public class GmsRpc {
    public static final java.lang.String ERROR_INTERNAL_SERVER_ERROR;
    public static final java.lang.String ERROR_SERVICE_NOT_AVAILABLE;
    private final com.google.firebase.FirebaseApp app;
    private final com.google.firebase.installations.FirebaseInstallationsApi firebaseInstallations;
    private final com.google.firebase.inject.Provider heartbeatInfo;
    private final com.google.firebase.iid.Metadata metadata;
    private final com.google.android.gms.cloudmessaging.Rpc rpc;
    private final com.google.firebase.inject.Provider userAgentPublisher;

    <init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.Metadata, com.google.android.gms.cloudmessaging.Rpc, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.iid.GmsRpc->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.GmsRpc->metadata:com.google.firebase.iid.Metadata
        // field-ref: com.google.firebase.iid.GmsRpc->rpc:com.google.android.gms.cloudmessaging.Rpc
        // field-ref: com.google.firebase.iid.GmsRpc->userAgentPublisher:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.iid.GmsRpc->heartbeatInfo:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.iid.GmsRpc->firebaseInstallations:com.google.firebase.installations.FirebaseInstallationsApi
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.Metadata, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void {
        // registers=13, insnsUnits=19, instructions=12, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.Rpc
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.cloudmessaging.Rpc.<init>(android.content.Context):void
        // invoke: com.google.firebase.iid.GmsRpc.<init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.Metadata, com.google.android.gms.cloudmessaging.Rpc, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void
    }
    private static base64UrlSafe(byte[]):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    private extractResponseWhenComplete(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.firebase.iid.GmsRpc$$Lambda$0
        // invoke: com.google.firebase.iid.FirebaseIidExecutors.directExecutor():java.util.concurrent.Executor
        // invoke: com.google.firebase.iid.GmsRpc$$Lambda$0.<init>(com.google.firebase.iid.GmsRpc):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    private getHashedFirebaseAppName():java.lang.String {
        // registers=3, insnsUnits=28, instructions=15, tries=1
        // const-string: "SHA-1"
        // const-string: "[HASH-ERROR]"
        // field-ref: com.google.firebase.iid.GmsRpc->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: com.google.firebase.iid.GmsRpc.base64UrlSafe(byte[]):java.lang.String
    }
    private handleResponse(android.os.Bundle):java.lang.String {
        // registers=5, insnsUnits=105, instructions=51, tries=0
        // const-string: "SERVICE_NOT_AVAILABLE"
        // const-string: "registration_id"
        // const-string: "unregistered"
        // const-string: "error"
        // const-string: "RST"
        // const-string: "Unexpected response: "
        // const-string: "FirebaseInstanceId"
        // const-string: "INSTANCE_ID_RESET"
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Throwable.<init>():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    static isErrorMessageForRetryableError(java.lang.String):boolean {
        // registers=2, insnsUnits=29, instructions=17, tries=0
        // const-string: "SERVICE_NOT_AVAILABLE"
        // const-string: "INTERNAL_SERVER_ERROR"
        // const-string: "InternalServerError"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private setDefaultAttributesToBundle(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle {
        // registers=7, insnsUnits=197, instructions=94, tries=1
        // const-string: "FirebaseInstanceId"
        // const-string: "scope"
        // const-string: "sender"
        // const-string: "subtype"
        // const-string: "appid"
        // const-string: "gmp_app_id"
        // const-string: "gmsv"
        // const-string: "osv"
        // const-string: "app_ver"
        // const-string: "app_ver_name"
        // const-string: "firebase-app-name-hash"
        // const-string: "Goog-Firebase-Installations-Auth"
        // const-string: "FIS auth token is empty"
        // const-string: "Failed to get FIS auth token"
        // const-string: "cliv"
        // const-string: "fiid-21.1.0"
        // const-string: "fire-iid"
        // const-string: "Firebase-Client-Log-Type"
        // const-string: "Firebase-Client"
        // type-ref: com.google.firebase.installations.InstallationTokenResult
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // field-ref: com.google.firebase.iid.GmsRpc->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.GmsRpc->metadata:com.google.firebase.iid.Metadata
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.firebase.iid.GmsRpc->metadata:com.google.firebase.iid.Metadata
        // field-ref: com.google.firebase.iid.GmsRpc->metadata:com.google.firebase.iid.Metadata
        // field-ref: com.google.firebase.iid.GmsRpc->firebaseInstallations:com.google.firebase.installations.FirebaseInstallationsApi
        // field-ref: com.google.firebase.iid.GmsRpc->heartbeatInfo:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.iid.GmsRpc->userAgentPublisher:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->NONE:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.iid.Metadata.getGmsVersionCode():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.iid.Metadata.getAppVersionCode():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.iid.Metadata.getAppVersionName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.iid.GmsRpc.getHashedFirebaseAppName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.FirebaseInstallationsApi.getToken(boolean):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.firebase.installations.InstallationTokenResult.getToken():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo.getHeartBeatCode(java.lang.String):com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.getCode():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.platforminfo.UserAgentPublisher.getUserAgent():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    private startRpc(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.iid.GmsRpc->rpc:com.google.android.gms.cloudmessaging.Rpc
        // invoke: com.google.firebase.iid.GmsRpc.setDefaultAttributesToBundle(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: com.google.android.gms.cloudmessaging.Rpc.send(android.os.Bundle):com.google.android.gms.tasks.Task
    }
    public deleteInstanceId(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // const-string: "iid-operation"
        // const-string: "delete"
        // const-string: "1"
        // const-string: "*"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.iid.GmsRpc.startRpc(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.GmsRpc.extractResponseWhenComplete(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
    public deleteToken(java.lang.String, java.lang.String, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=7, insnsUnits=21, instructions=10, tries=0
        // const-string: "delete"
        // const-string: "1"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.iid.GmsRpc.startRpc(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.GmsRpc.extractResponseWhenComplete(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
    public getToken(java.lang.String, java.lang.String, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.firebase.iid.GmsRpc.startRpc(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.GmsRpc.extractResponseWhenComplete(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
    final lambda$extractResponseWhenComplete$0$GmsRpc(com.google.android.gms.tasks.Task):java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.io.IOException
        // type-ref: android.os.Bundle
        // invoke: com.google.android.gms.tasks.Task.getResult(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.iid.GmsRpc.handleResponse(android.os.Bundle):java.lang.String
    }
    public subscribeToTopic(java.lang.String, java.lang.String, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=8, insnsUnits=61, instructions=30, tries=0
        // const-string: "/topics/"
        // const-string: "gcm.topic"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.firebase.iid.GmsRpc.startRpc(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.GmsRpc.extractResponseWhenComplete(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
    public unsubscribeFromTopic(java.lang.String, java.lang.String, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=8, insnsUnits=68, instructions=33, tries=0
        // const-string: "/topics/"
        // const-string: "gcm.topic"
        // const-string: "delete"
        // const-string: "1"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.firebase.iid.GmsRpc.startRpc(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.GmsRpc.extractResponseWhenComplete(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
}
