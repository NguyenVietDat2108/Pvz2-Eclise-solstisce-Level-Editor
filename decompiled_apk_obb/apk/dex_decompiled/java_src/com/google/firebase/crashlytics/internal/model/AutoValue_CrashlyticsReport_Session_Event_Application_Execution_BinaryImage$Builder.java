package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder {
    private java.lang.Long baseAddress;
    private java.lang.String name;
    private java.lang.Long size;
    private java.lang.String uuid;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.<init>():void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage {
        // registers=11, insnsUnits=118, instructions=54, tries=0
        // const-string: ""
        // const-string: " baseAddress"
        // const-string: " size"
        // const-string: " name"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->baseAddress:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->size:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->name:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->baseAddress:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->size:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->name:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->uuid:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage.<init>(long, long, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setBaseAddress(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->baseAddress:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null name"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->name:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setSize(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->size:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_BinaryImage$Builder->uuid:java.lang.String
    }
}
