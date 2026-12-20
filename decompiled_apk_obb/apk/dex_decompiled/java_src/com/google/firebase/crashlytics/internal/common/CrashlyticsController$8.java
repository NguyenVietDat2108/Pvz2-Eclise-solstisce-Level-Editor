package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$8 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController this$0;
    final boolean val$isInternal;
    final java.util.Map val$keyData;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, java.util.Map, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8->val$keyData:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8->val$isInternal:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8->val$keyData:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8->val$isInternal:boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$1100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.writeKeyData(java.lang.String, java.util.Map, boolean):void
    }
}
