package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$7 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController this$0;
    final com.google.firebase.crashlytics.internal.common.UserMetadata val$userMetaData;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, com.google.firebase.crashlytics.internal.common.UserMetadata):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7->val$userMetaData:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=5, insnsUnits=45, instructions=22, tries=0
        // const-string: "Tried to cache user data while no session was open."
        // type-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7->val$userMetaData:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$300(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.persistUserId(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$1100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.writeUserData(java.lang.String, com.google.firebase.crashlytics.internal.common.UserMetadata):void
    }
}
