package com.android.installreferrer.api;
// SourceFile: InstallReferrerClient.java from classes.dex
public final class InstallReferrerClient$Builder {
    private final android.content.Context mContext;

    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.android.installreferrer.api.InstallReferrerClient$Builder->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.content.Context, com.android.installreferrer.api.InstallReferrerClient$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.android.installreferrer.api.InstallReferrerClient$Builder.<init>(android.content.Context):void
    }
    public build():com.android.installreferrer.api.InstallReferrerClient {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Please provide a valid Context."
        // type-ref: com.android.installreferrer.api.InstallReferrerClientImpl
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.android.installreferrer.api.InstallReferrerClient$Builder->mContext:android.content.Context
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.<init>(android.content.Context):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
