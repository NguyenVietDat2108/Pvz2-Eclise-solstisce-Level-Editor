package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_StaticSessionData_AppData.java from classes2.dex
final class AutoValue_StaticSessionData_AppData extends com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData {
    private final java.lang.String appIdentifier;
    private final int deliveryMechanism;
    private final java.lang.String developmentPlatform;
    private final java.lang.String developmentPlatformVersion;
    private final java.lang.String installUuid;
    private final java.lang.String versionCode;
    private final java.lang.String versionName;

    <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=38, instructions=17, tries=0
        // const-string: "Null appIdentifier"
        // const-string: "Null versionCode"
        // const-string: "Null versionName"
        // const-string: "Null installUuid"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->appIdentifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->installUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->deliveryMechanism:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatformVersion:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public appIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->appIdentifier:java.lang.String
    }
    public deliveryMechanism():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->deliveryMechanism:int
    }
    public developmentPlatform():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatform:java.lang.String
    }
    public developmentPlatformVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatformVersion:java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=113, instructions=61, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->appIdentifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->installUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->deliveryMechanism:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatformVersion:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.appIdentifier():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.versionCode():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.versionName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.installUuid():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.deliveryMechanism():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.developmentPlatform():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.developmentPlatform():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.developmentPlatformVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.developmentPlatformVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=5, insnsUnits=69, instructions=40, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->appIdentifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->installUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->deliveryMechanism:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatformVersion:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public installUuid():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->installUuid:java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=85, instructions=35, tries=0
        // const-string: "AppData{appIdentifier="
        // const-string: ", versionCode="
        // const-string: ", versionName="
        // const-string: ", installUuid="
        // const-string: ", deliveryMechanism="
        // const-string: ", developmentPlatform="
        // const-string: ", developmentPlatformVersion="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->appIdentifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->installUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->deliveryMechanism:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->developmentPlatformVersion:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public versionCode():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionCode:java.lang.String
    }
    public versionName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData->versionName:java.lang.String
    }
}
