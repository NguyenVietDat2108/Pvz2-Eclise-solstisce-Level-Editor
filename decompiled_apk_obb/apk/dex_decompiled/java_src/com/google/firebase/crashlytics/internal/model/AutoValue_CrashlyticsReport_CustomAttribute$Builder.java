package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_CustomAttribute.java from classes2.dex
final class AutoValue_CrashlyticsReport_CustomAttribute$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder {
    private java.lang.String key;
    private java.lang.String value;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder.<init>():void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute {
        // registers=5, insnsUnits=84, instructions=38, tries=0
        // const-string: ""
        // const-string: " key"
        // const-string: " value"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$Builder->key:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$Builder->value:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$Builder->key:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$Builder->value:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute.<init>(java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setKey(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null key"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$Builder->key:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setValue(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null value"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_CustomAttribute$Builder->value:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
