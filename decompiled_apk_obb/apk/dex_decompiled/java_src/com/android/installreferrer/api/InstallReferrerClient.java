package com.android.installreferrer.api;
// SourceFile: InstallReferrerClient.java from classes.dex
public abstract class InstallReferrerClient {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static newBuilder(android.content.Context):com.android.installreferrer.api.InstallReferrerClient$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.android.installreferrer.api.InstallReferrerClient$Builder
        // invoke: com.android.installreferrer.api.InstallReferrerClient$Builder.<init>(android.content.Context, com.android.installreferrer.api.InstallReferrerClient$1):void
    }
    public abstract endConnection():void {
    }
    public abstract getInstallReferrer():com.android.installreferrer.api.ReferrerDetails {
    }
    public abstract isReady():boolean {
    }
    public abstract startConnection(com.android.installreferrer.api.InstallReferrerStateListener):void {
    }
}
