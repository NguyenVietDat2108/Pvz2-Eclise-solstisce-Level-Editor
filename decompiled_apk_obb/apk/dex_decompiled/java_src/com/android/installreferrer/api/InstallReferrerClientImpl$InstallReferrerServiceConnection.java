package com.android.installreferrer.api;
// SourceFile: InstallReferrerClientImpl.java from classes.dex
final class InstallReferrerClientImpl$InstallReferrerServiceConnection implements android.content.ServiceConnection {
    private final com.android.installreferrer.api.InstallReferrerStateListener mListener;
    final com.android.installreferrer.api.InstallReferrerClientImpl this$0;

    private <init>(com.android.installreferrer.api.InstallReferrerClientImpl, com.android.installreferrer.api.InstallReferrerStateListener):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Please specify a listener to know when setup is done."
        // type-ref: java.lang.RuntimeException
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->this$0:com.android.installreferrer.api.InstallReferrerClientImpl
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->mListener:com.android.installreferrer.api.InstallReferrerStateListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    <init>(com.android.installreferrer.api.InstallReferrerClientImpl, com.android.installreferrer.api.InstallReferrerStateListener, com.android.installreferrer.api.InstallReferrerClientImpl$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection.<init>(com.android.installreferrer.api.InstallReferrerClientImpl, com.android.installreferrer.api.InstallReferrerStateListener):void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // const-string: "InstallReferrerClient"
        // const-string: "Install Referrer service connected."
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->this$0:com.android.installreferrer.api.InstallReferrerClientImpl
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->this$0:com.android.installreferrer.api.InstallReferrerClientImpl
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->mListener:com.android.installreferrer.api.InstallReferrerStateListener
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logVerbose(java.lang.String, java.lang.String):void
        // invoke: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub.asInterface(android.os.IBinder):com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.access$102(com.android.installreferrer.api.InstallReferrerClientImpl, com.google.android.finsky.externalreferrer.IGetInstallReferrerService):com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.access$202(com.android.installreferrer.api.InstallReferrerClientImpl, int):int
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerSetupFinished(int):void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "InstallReferrerClient"
        // const-string: "Install Referrer service disconnected."
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->this$0:com.android.installreferrer.api.InstallReferrerClientImpl
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->this$0:com.android.installreferrer.api.InstallReferrerClientImpl
        // field-ref: com.android.installreferrer.api.InstallReferrerClientImpl$InstallReferrerServiceConnection->mListener:com.android.installreferrer.api.InstallReferrerStateListener
        // invoke: com.android.installreferrer.commons.InstallReferrerCommons.logWarn(java.lang.String, java.lang.String):void
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.access$102(com.android.installreferrer.api.InstallReferrerClientImpl, com.google.android.finsky.externalreferrer.IGetInstallReferrerService):com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // invoke: com.android.installreferrer.api.InstallReferrerClientImpl.access$202(com.android.installreferrer.api.InstallReferrerClientImpl, int):int
        // invoke: com.android.installreferrer.api.InstallReferrerStateListener.onInstallReferrerServiceDisconnected():void
    }
}
