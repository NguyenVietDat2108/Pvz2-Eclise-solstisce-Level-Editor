package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder {
    private com.google.firebase.crashlytics.internal.model.ImmutableList frames;
    private java.lang.Integer importance;
    private java.lang.String name;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.<init>():void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread {
        // registers=6, insnsUnits=111, instructions=50, tries=0
        // const-string: ""
        // const-string: " name"
        // const-string: " importance"
        // const-string: " frames"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->name:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->importance:java.lang.Integer
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->frames:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->name:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->importance:java.lang.Integer
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->frames:com.google.firebase.crashlytics.internal.model.ImmutableList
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
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread.<init>(java.lang.String, int, com.google.firebase.crashlytics.internal.model.ImmutableList, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setFrames(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null frames"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->frames:com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setImportance(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->importance:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null name"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution_Thread$Builder->name:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
