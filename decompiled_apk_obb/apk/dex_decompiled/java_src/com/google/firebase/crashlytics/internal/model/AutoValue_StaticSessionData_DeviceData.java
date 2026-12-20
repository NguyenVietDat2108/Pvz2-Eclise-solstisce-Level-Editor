package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_StaticSessionData_DeviceData.java from classes2.dex
final class AutoValue_StaticSessionData_DeviceData extends com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData {
    private final int arch;
    private final int availableProcessors;
    private final long diskSpace;
    private final boolean isEmulator;
    private final java.lang.String manufacturer;
    private final java.lang.String model;
    private final java.lang.String modelClass;
    private final int state;
    private final long totalRam;

    <init>(int, java.lang.String, int, long, long, boolean, int, java.lang.String, java.lang.String):void {
        // registers=12, insnsUnits=37, instructions=17, tries=0
        // const-string: "Null model"
        // const-string: "Null manufacturer"
        // const-string: "Null modelClass"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->arch:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->model:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->availableProcessors:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->totalRam:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->diskSpace:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->isEmulator:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->state:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->manufacturer:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->modelClass:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public arch():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->arch:int
    }
    public availableProcessors():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->availableProcessors:int
    }
    public diskSpace():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->diskSpace:long
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=103, instructions=55, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // type-ref: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->arch:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->model:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->availableProcessors:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->totalRam:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->diskSpace:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->isEmulator:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->state:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->manufacturer:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->modelClass:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.arch():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.model():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.availableProcessors():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.totalRam():long
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.diskSpace():long
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.isEmulator():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.state():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.manufacturer():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.modelClass():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=8, insnsUnits=76, instructions=45, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->arch:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->model:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->availableProcessors:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->totalRam:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->diskSpace:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->isEmulator:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->state:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->manufacturer:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->modelClass:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public isEmulator():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->isEmulator:boolean
    }
    public manufacturer():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->manufacturer:java.lang.String
    }
    public model():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->model:java.lang.String
    }
    public modelClass():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->modelClass:java.lang.String
    }
    public state():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->state:int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=105, instructions=43, tries=0
        // const-string: "DeviceData{arch="
        // const-string: ", model="
        // const-string: ", availableProcessors="
        // const-string: ", totalRam="
        // const-string: ", diskSpace="
        // const-string: ", isEmulator="
        // const-string: ", state="
        // const-string: ", manufacturer="
        // const-string: ", modelClass="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->arch:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->model:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->availableProcessors:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->totalRam:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->diskSpace:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->isEmulator:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->state:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->manufacturer:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->modelClass:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public totalRam():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData->totalRam:long
    }
}
