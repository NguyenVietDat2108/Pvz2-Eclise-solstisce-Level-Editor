package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_OperatingSystem.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_OperatingSystem extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem {
    private final java.lang.String buildVersion;
    private final boolean jailbroken;
    private final int platform;
    private final java.lang.String version;

    private <init>(int, java.lang.String, java.lang.String, boolean):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->jailbroken:boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem.<init>():void
    }
    <init>(int, java.lang.String, java.lang.String, boolean, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem$1):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem.<init>(int, java.lang.String, java.lang.String, boolean):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=55, instructions=31, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->jailbroken:boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem.getPlatform():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem.getVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem.getBuildVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem.isJailbroken():boolean
    }
    public getBuildVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->buildVersion:java.lang.String
    }
    public getPlatform():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->platform:int
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->version:java.lang.String
    }
    public hashCode():int {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->jailbroken:boolean
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public isJailbroken():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->jailbroken:boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=55, instructions=23, tries=0
        // const-string: "OperatingSystem{platform="
        // const-string: ", version="
        // const-string: ", buildVersion="
        // const-string: ", jailbroken="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem->jailbroken:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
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
