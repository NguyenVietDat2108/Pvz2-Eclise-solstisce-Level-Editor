package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Event_Application.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Event_Application extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application {
    private final java.lang.Boolean background;
    private final com.google.firebase.crashlytics.internal.model.ImmutableList customAttributes;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution execution;
    private final com.google.firebase.crashlytics.internal.model.ImmutableList internalKeys;
    private final int uiOrientation;

    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution, com.google.firebase.crashlytics.internal.model.ImmutableList, com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.Boolean, int):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->background:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->uiOrientation:int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.<init>():void
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution, com.google.firebase.crashlytics.internal.model.ImmutableList, com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.Boolean, int, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$1):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution, com.google.firebase.crashlytics.internal.model.ImmutableList, com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.Boolean, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=98, instructions=54, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->background:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->uiOrientation:int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getExecution():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getCustomAttributes():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getCustomAttributes():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getInternalKeys():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getInternalKeys():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getBackground():java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getBackground():java.lang.Boolean
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.getUiOrientation():int
    }
    public getBackground():java.lang.Boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->background:java.lang.Boolean
    }
    public getCustomAttributes():com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public getExecution():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
    }
    public getInternalKeys():com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public getUiOrientation():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->uiOrientation:int
    }
    public hashCode():int {
        // registers=5, insnsUnits=55, instructions=33, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->background:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->uiOrientation:int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.hashCode():int
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.hashCode():int
        // invoke: java.lang.Boolean.hashCode():int
    }
    public toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$1):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=65, instructions=27, tries=0
        // const-string: "Application{execution="
        // const-string: ", customAttributes="
        // const-string: ", internalKeys="
        // const-string: ", background="
        // const-string: ", uiOrientation="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->execution:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->customAttributes:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->internalKeys:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->background:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application->uiOrientation:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
