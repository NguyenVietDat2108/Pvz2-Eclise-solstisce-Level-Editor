package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_User.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_User extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User {
    private final java.lang.String identifier;

    private <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_User->identifier:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User.<init>():void
    }
    <init>(java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_User$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_User.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_User->identifier:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User.getIdentifier():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_User->identifier:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_User->identifier:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "User{identifier="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_User->identifier:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
