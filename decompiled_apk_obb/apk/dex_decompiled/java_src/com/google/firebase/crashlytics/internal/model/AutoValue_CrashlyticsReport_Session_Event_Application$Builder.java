package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Event_Application.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Event_Application$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
    private java.lang.Boolean background;
    private com.google.firebase.crashlytics.internal.model.ImmutableList customAttributes;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution execution;
    private com.google.firebase.crashlytics.internal.model.ImmutableList internalKeys;
    private java.lang.Integer uiOrientation;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.<init>():void
    }
    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):void {
        // registers=3, insnsUnits=38, instructions=19, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->background:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->uiOrientation:java.lang.Integer
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getExecution():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getCustomAttributes():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getInternalKeys():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getBackground():java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getUiOrientation():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application {
        // registers=10, insnsUnits=95, instructions=44, tries=0
        // const-string: ""
        // const-string: " execution"
        // const-string: " uiOrientation"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->uiOrientation:java.lang.Integer
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->background:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->uiOrientation:java.lang.Integer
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
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution, com.google.firebase.crashlytics.internal.model.ImmutableList, com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.Boolean, int, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setBackground(java.lang.Boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->background:java.lang.Boolean
    }
    public setCustomAttributes(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public setExecution(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null execution"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setInternalKeys(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public setUiOrientation(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder->uiOrientation:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
}
