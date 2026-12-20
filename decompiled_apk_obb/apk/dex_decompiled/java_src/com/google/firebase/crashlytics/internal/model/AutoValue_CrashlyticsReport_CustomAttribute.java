package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_CustomAttribute.java from classes2.dex
final class AutoValue_CrashlyticsReport_CustomAttribute extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute {
    private final java.lang.String key;
    private final java.lang.String value;

    private <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->key:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->value:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute.<init>():void
    }
    <init>(java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute.<init>(java.lang.String, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=23, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->key:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->value:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute.getKey():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute.getValue():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->key:java.lang.String
    }
    public getValue():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->value:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->key:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->value:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "CustomAttribute{key="
        // const-string: ", value="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->key:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute->value:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
