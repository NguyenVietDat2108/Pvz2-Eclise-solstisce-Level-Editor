package com.popcap.SexyAppFramework.cloud;
// SourceFile: Cloud.java from classes2.dex
public class Cloud {
    private com.popcap.SexyAppFramework.cloud.CloudSaveHandler mCloudSaveGameSaver;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler
        // field-ref: com.popcap.SexyAppFramework.cloud.Cloud->mCloudSaveGameSaver:com.popcap.SexyAppFramework.cloud.CloudSaveHandler
        // invoke: java.lang.Object.<init>():void
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.<init>(com.popcap.SexyAppFramework.cloud.Cloud):void
    }
    private getApiClient():com.google.android.gms.common.api.GoogleApiClient {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getApiClient():com.google.android.gms.common.api.GoogleApiClient
    }
    private storeDataInCloud(int, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.cloud.Cloud->mCloudSaveGameSaver:com.popcap.SexyAppFramework.cloud.CloudSaveHandler
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveHandler.storeDataInCloud(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):void
    }
    public Cloud_Connect():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public Cloud_GetPcpId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.cloud.Cloud->mCloudSaveGameSaver:com.popcap.SexyAppFramework.cloud.CloudSaveHandler
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveHandler.getPCPID():java.lang.String
    }
    public Cloud_RequestAuthCode(java.lang.String, com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.requestAuthCode(java.lang.String, com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback):void
    }
    public Cloud_SetPcpId(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.storeDataInCloud(int, java.lang.String):void
    }
    public Cloud_attemptSilentSync():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.cloud.Cloud->mCloudSaveGameSaver:com.popcap.SexyAppFramework.cloud.CloudSaveHandler
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveHandler.attemptSilentSync(com.google.android.gms.common.api.GoogleApiClient):void
    }
    public native Native_AuthStatusChanged(boolean):void {
    }
    public native Native_CloudStateLoaded(java.lang.String):void {
    }
}
