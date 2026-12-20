package com.popcap.SexyAppFramework.cloud;
// SourceFile: Cloud.java from classes2.dex
abstract class CloudSaveHandler {
    private com.popcap.SexyAppFramework.cloud.Cloud mCloudInstance;
    private java.lang.String mPcpId;

    public <init>(com.popcap.SexyAppFramework.cloud.Cloud):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: ""
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mPcpId:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mCloudInstance:com.popcap.SexyAppFramework.cloud.Cloud
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mCloudInstance:com.popcap.SexyAppFramework.cloud.Cloud
        // invoke: java.lang.Object.<init>():void
    }
    public abstract attemptSilentSync(com.google.android.gms.common.api.GoogleApiClient):void {
    }
    protected doLoad(int, java.lang.String):void {
        // registers=4, insnsUnits=52, instructions=25, tries=0
        // const-string: "Loaded pcpid: "
        // const-string: "CloudSaveHandler"
        // const-string: "CloudSaveGameSaveHandler::doLoad: mCloudInstance is NULL"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mPcpId:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mPcpId:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mCloudInstance:com.popcap.SexyAppFramework.cloud.Cloud
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mPcpId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.Native_CloudStateLoaded(java.lang.String):void
    }
    public getPCPID():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveHandler->mPcpId:java.lang.String
    }
    public abstract storeDataInCloud(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):void {
    }
}
