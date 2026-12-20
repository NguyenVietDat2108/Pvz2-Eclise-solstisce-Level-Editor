package com.ea.nimble;
// SourceFile: ApplicationEnvironmentImpl.java from classes.dex
class ApplicationEnvironmentImpl$9 implements com.android.installreferrer.api.InstallReferrerStateListener {
    final com.ea.nimble.ApplicationEnvironmentImpl this$0;

    <init>(com.ea.nimble.ApplicationEnvironmentImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // invoke: java.lang.Object.<init>():void
    }
    public onInstallReferrerServiceDisconnected():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "requestAttributionData(): Google Play Install Referrer client disconnected."
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public onInstallReferrerSetupFinished(int):void {
        // registers=22, insnsUnits=189, instructions=108, tries=3
        // const-string: ""
        // const-string: "DEVELOPER_ERROR"
        // const-string: "FEATURE_NOT_SUPPORTED"
        // const-string: "SERVICE_UNAVAILABLE"
        // const-string: "ok"
        // const-string: "requestAttributionData(): Failed with exception.\n"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$9->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$700(com.ea.nimble.ApplicationEnvironmentImpl):com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.android.installreferrer.api.InstallReferrerClient.getInstallReferrer():com.android.installreferrer.api.ReferrerDetails
        // invoke: com.android.installreferrer.api.ReferrerDetails.getInstallReferrer():java.lang.String
        // invoke: com.android.installreferrer.api.ReferrerDetails.getInstallBeginTimestampSeconds():long
        // invoke: com.android.installreferrer.api.ReferrerDetails.getReferrerClickTimestampSeconds():long
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$700(com.ea.nimble.ApplicationEnvironmentImpl):com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.android.installreferrer.api.InstallReferrerClient.endConnection():void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$702(com.ea.nimble.ApplicationEnvironmentImpl, com.android.installreferrer.api.InstallReferrerClient):com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$800(com.ea.nimble.ApplicationEnvironmentImpl, java.lang.String, java.lang.String, long, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$700(com.ea.nimble.ApplicationEnvironmentImpl):com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.android.installreferrer.api.InstallReferrerClient.endConnection():void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$702(com.ea.nimble.ApplicationEnvironmentImpl, com.android.installreferrer.api.InstallReferrerClient):com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$800(com.ea.nimble.ApplicationEnvironmentImpl, java.lang.String, java.lang.String, long, long):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$700(com.ea.nimble.ApplicationEnvironmentImpl):com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.android.installreferrer.api.InstallReferrerClient.endConnection():void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$702(com.ea.nimble.ApplicationEnvironmentImpl, com.android.installreferrer.api.InstallReferrerClient):com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$800(com.ea.nimble.ApplicationEnvironmentImpl, java.lang.String, java.lang.String, long, long):void
    }
}
