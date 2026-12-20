package com.google.firebase.crashlytics.internal.settings;
// SourceFile: SettingsController.java from classes2.dex
class SettingsController$1 implements com.google.android.gms.tasks.SuccessContinuation {
    final com.google.firebase.crashlytics.internal.settings.SettingsController this$0;

    <init>(com.google.firebase.crashlytics.internal.settings.SettingsController):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // invoke: java.lang.Object.<init>():void
    }
    public then(java.lang.Object):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController$1.then(java.lang.Void):com.google.android.gms.tasks.Task
    }
    public then(java.lang.Void):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=115, instructions=55, tries=0
        // const-string: "Loaded settings: "
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->instanceId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1->this$0:com.google.firebase.crashlytics.internal.settings.SettingsController
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$100(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$000(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.model.SettingsRequest
        // invoke: com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall.invoke(com.google.firebase.crashlytics.internal.settings.model.SettingsRequest, boolean):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$200(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.SettingsJsonParser
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsJsonParser.parseSettingsJson(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SettingsData
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$300(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.CachedSettingsIo
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.getExpiresAtMillis():long
        // invoke: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo.writeCachedSettings(long, org.json.JSONObject):void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$400(com.google.firebase.crashlytics.internal.settings.SettingsController, org.json.JSONObject, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$000(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.model.SettingsRequest
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$500(com.google.firebase.crashlytics.internal.settings.SettingsController, java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$600(com.google.firebase.crashlytics.internal.settings.SettingsController):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$700(com.google.firebase.crashlytics.internal.settings.SettingsController):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.getAppSettingsData():com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.getAppSettingsData():com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.access$700(com.google.firebase.crashlytics.internal.settings.SettingsController):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
}
