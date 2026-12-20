package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_StaticSessionData.java from classes2.dex
final class AutoValue_StaticSessionData extends com.google.firebase.crashlytics.internal.model.StaticSessionData {
    private final com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData appData;
    private final com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData deviceData;
    private final com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData osData;

    <init>(com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData, com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData, com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "Null appData"
        // const-string: "Null osData"
        // const-string: "Null deviceData"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->appData:com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->osData:com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->deviceData:com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public appData():com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->appData:com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
    }
    public deviceData():com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->deviceData:com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=51, instructions=29, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->appData:com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->osData:com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->deviceData:com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.appData():com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.osData():com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.deviceData():com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->appData:com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->osData:com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->deviceData:com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public osData():com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->osData:com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=45, instructions=19, tries=0
        // const-string: "StaticSessionData{appData="
        // const-string: ", osData="
        // const-string: ", deviceData="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->appData:com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->osData:com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData->deviceData:com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
