package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_StaticSessionData_OsData.java from classes2.dex
final class AutoValue_StaticSessionData_OsData extends com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData {
    private final boolean isRooted;
    private final java.lang.String osCodeName;
    private final java.lang.String osRelease;

    <init>(java.lang.String, java.lang.String, boolean):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "Null osRelease"
        // const-string: "Null osCodeName"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osRelease:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osCodeName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->isRooted:boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=47, instructions=27, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osRelease:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osCodeName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->isRooted:boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.osRelease():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.osCodeName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.isRooted():boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osRelease:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osCodeName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->isRooted:boolean
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public isRooted():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->isRooted:boolean
    }
    public osCodeName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osCodeName:java.lang.String
    }
    public osRelease():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osRelease:java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=45, instructions=19, tries=0
        // const-string: "OsData{osRelease="
        // const-string: ", osCodeName="
        // const-string: ", isRooted="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osRelease:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->osCodeName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData->isRooted:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
