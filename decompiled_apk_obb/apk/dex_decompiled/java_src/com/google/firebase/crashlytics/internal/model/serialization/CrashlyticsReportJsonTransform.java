package com.google.firebase.crashlytics.internal.model.serialization;
// SourceFile: CrashlyticsReportJsonTransform.java from classes2.dex
public class CrashlyticsReportJsonTransform {
    private static final com.google.firebase.encoders.DataEncoder CRASHLYTICS_REPORT_JSON_ENCODER;

    static <clinit>():void {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder->CONFIG:com.google.firebase.encoders.config.Configurator
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform->CRASHLYTICS_REPORT_JSON_ENCODER:com.google.firebase.encoders.DataEncoder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.<init>():void
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.configureWith(com.google.firebase.encoders.config.Configurator):com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.ignoreNullValues(boolean):com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.build():com.google.firebase.encoders.DataEncoder
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static lambda$-MbNjt6enh3_27IyELZga1lBRnE(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEvent(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
    }
    public static lambda$4s8CoJuYX6GniCnSQ9blv-x0UAE(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventFrame(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame
    }
    public static lambda$GuwJSqrRyOux7gdIs2hcasuwZyE(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventThread(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread
    }
    public static lambda$gtp7HVGCmfilv97Jnlfp7uKMByE(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseFile(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File
    }
    public static lambda$hVOu-kNYq4tUb1ixgTLpG9DeCdc(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventBinaryImage(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage
    }
    public static lambda$xcqRtqatafHDts0kwSCvKzZoURs(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseCustomAttribute(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute
    }
    private static parseApp(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application {
        // registers=5, insnsUnits=202, instructions=87, tries=0
        // const-string: "displayVersion"
        // const-string: "installationUuid"
        // const-string: "version"
        // const-string: "developmentPlatformVersion"
        // const-string: "developmentPlatform"
        // const-string: "identifier"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setDisplayVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setInstallationUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setDevelopmentPlatformVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setDevelopmentPlatform(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
    }
    private static parseAppExitInfo(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo {
        // registers=5, insnsUnits=258, instructions=109, tries=0
        // const-string: "importance"
        // const-string: "traceFile"
        // const-string: "reasonCode"
        // const-string: "processName"
        // const-string: "timestamp"
        // const-string: "rss"
        // const-string: "pss"
        // const-string: "pid"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setImportance(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setTraceFile(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setReasonCode(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setProcessName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setTimestamp(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setRss(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setPss(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setPid(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo
    }
    private static parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser.parse(android.util.JsonReader):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.JsonReader.endArray():void
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    private static parseCustomAttribute(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute {
        // registers=4, insnsUnits=64, instructions=31, tries=0
        // const-string: "key"
        // const-string: "value"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder.setValue(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder.setKey(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute
    }
    private static parseDevice(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device {
        // registers=5, insnsUnits=288, instructions=119, tries=0
        // const-string: "modelClass"
        // const-string: "state"
        // const-string: "model"
        // const-string: "cores"
        // const-string: "diskSpace"
        // const-string: "arch"
        // const-string: "ram"
        // const-string: "manufacturer"
        // const-string: "simulator"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setModelClass(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setState(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setModel(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setCores(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setDiskSpace(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setArch(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setRam(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setManufacturer(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setSimulator(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
    }
    private static parseEvent(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=5, insnsUnits=174, instructions=75, tries=0
        // const-string: "timestamp"
        // const-string: "type"
        // const-string: "log"
        // const-string: "app"
        // const-string: "device"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setTimestamp(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setType(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventLog(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setLog(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventApp(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventDevice(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
    }
    private static parseEventApp(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application {
        // registers=5, insnsUnits=184, instructions=80, tries=0
        // const-string: "uiOrientation"
        // const-string: "customAttributes"
        // const-string: "internalKeys"
        // const-string: "execution"
        // const-string: "background"
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$xcqRtqatafHDts0kwSCvKzZoURs->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$xcqRtqatafHDts0kwSCvKzZoURs
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$xcqRtqatafHDts0kwSCvKzZoURs->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$xcqRtqatafHDts0kwSCvKzZoURs
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setUiOrientation(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setCustomAttributes(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setInternalKeys(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventExecution(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setExecution(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setBackground(java.lang.Boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
    }
    private static parseEventBinaryImage(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage {
        // registers=6, insnsUnits=154, instructions=67, tries=0
        // const-string: "baseAddress"
        // const-string: "uuid"
        // const-string: "size"
        // const-string: "name"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setBaseAddress(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setUuidFromUtf8Bytes(byte[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setSize(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage
    }
    private static parseEventDevice(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device {
        // registers=5, insnsUnits=206, instructions=89, tries=0
        // const-string: "proximityOn"
        // const-string: "ramUsed"
        // const-string: "diskUsed"
        // const-string: "orientation"
        // const-string: "batteryVelocity"
        // const-string: "batteryLevel"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setProximityOn(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setRamUsed(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setDiskUsed(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setOrientation(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setBatteryVelocity(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: android.util.JsonReader.nextDouble():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setBatteryLevel(java.lang.Double):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
    }
    private static parseEventExecution(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution {
        // registers=5, insnsUnits=178, instructions=77, tries=0
        // const-string: "exception"
        // const-string: "binaries"
        // const-string: "signal"
        // const-string: "threads"
        // const-string: "appExitInfo"
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$hVOu-kNYq4tUb1ixgTLpG9DeCdc->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$hVOu-kNYq4tUb1ixgTLpG9DeCdc
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$GuwJSqrRyOux7gdIs2hcasuwZyE->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$GuwJSqrRyOux7gdIs2hcasuwZyE
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventExecutionException(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setException(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setBinaries(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventSignal(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setSignal(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setThreads(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseAppExitInfo(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setAppExitInfo(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
    }
    private static parseEventExecutionException(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception {
        // registers=5, insnsUnits=176, instructions=76, tries=0
        // const-string: "overflowCount"
        // const-string: "causedBy"
        // const-string: "type"
        // const-string: "reason"
        // const-string: "frames"
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$4s8CoJuYX6GniCnSQ9blv-x0UAE->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$4s8CoJuYX6GniCnSQ9blv-x0UAE
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setOverflowCount(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEventExecutionException(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setCausedBy(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setType(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setReason(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setFrames(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception
    }
    private static parseEventFrame(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame {
        // registers=5, insnsUnits=174, instructions=75, tries=0
        // const-string: "importance"
        // const-string: "file"
        // const-string: "pc"
        // const-string: "symbol"
        // const-string: "offset"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setImportance(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setFile(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setPc(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setSymbol(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setOffset(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame
    }
    private static parseEventLog(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // const-string: "content"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder.setContent(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
    }
    private static parseEventSignal(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal {
        // registers=5, insnsUnits=124, instructions=53, tries=0
        // const-string: "name"
        // const-string: "code"
        // const-string: "address"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.setCode(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.setAddress(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal
    }
    private static parseEventThread(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread {
        // registers=5, insnsUnits=126, instructions=54, tries=0
        // const-string: "importance"
        // const-string: "name"
        // const-string: "frames"
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$4s8CoJuYX6GniCnSQ9blv-x0UAE->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$4s8CoJuYX6GniCnSQ9blv-x0UAE
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.setImportance(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.setFrames(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread
    }
    private static parseFile(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File {
        // registers=4, insnsUnits=69, instructions=34, tries=0
        // const-string: "filename"
        // const-string: "contents"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.setContents(byte[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.setFilename(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File
    }
    private static parseNdkPayload(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload {
        // registers=4, insnsUnits=66, instructions=32, tries=0
        // const-string: "files"
        // const-string: "orgId"
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$gtp7HVGCmfilv97Jnlfp7uKMByE->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$gtp7HVGCmfilv97Jnlfp7uKMByE
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.setOrgId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.setFiles(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
    }
    private static parseOs(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem {
        // registers=5, insnsUnits=150, instructions=65, tries=0
        // const-string: "platform"
        // const-string: "version"
        // const-string: "jailbroken"
        // const-string: "buildVersion"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setPlatform(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setJailbroken(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setBuildVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
    }
    private static parseReport(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=5, insnsUnits=258, instructions=109, tries=0
        // const-string: "session"
        // const-string: "displayVersion"
        // const-string: "platform"
        // const-string: "installationUuid"
        // const-string: "gmpAppId"
        // const-string: "buildVersion"
        // const-string: "sdkVersion"
        // const-string: "ndkPayload"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseSession(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setDisplayVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setPlatform(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setInstallationUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setGmpAppId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setBuildVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSdkVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseNdkPayload(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setNdkPayload(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
    }
    private static parseSession(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
        // registers=6, insnsUnits=358, instructions=148, tries=0
        // const-string: "generatorType"
        // const-string: "crashed"
        // const-string: "generator"
        // const-string: "user"
        // const-string: "app"
        // const-string: "os"
        // const-string: "events"
        // const-string: "device"
        // const-string: "endedAt"
        // const-string: "identifier"
        // const-string: "startedAt"
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$-MbNjt6enh3_27IyELZga1lBRnE->INSTANCE:com.google.firebase.crashlytics.internal.model.serialization.-$$Lambda$CrashlyticsReportJsonTransform$-MbNjt6enh3_27IyELZga1lBRnE
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setGeneratorType(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setCrashed(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setGenerator(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseUser(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setUser(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseApp(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseOs(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setOs(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseArray(android.util.JsonReader, com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform$ObjectParser):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseDevice(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setEndedAt(java.lang.Long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setIdentifierFromUtf8Bytes(byte[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setStartedAt(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
    }
    private static parseUser(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // const-string: "identifier"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder.setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
    }
    public applicationExitInfoFromJson(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo {
        // registers=4, insnsUnits=35, instructions=18, tries=5
        // type-ref: android.util.JsonReader
        // type-ref: java.io.StringReader
        // type-ref: java.io.IOException
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseAppExitInfo(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo
        // invoke: android.util.JsonReader.close():void
        // invoke: android.util.JsonReader.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public applicationExitInfoToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform->CRASHLYTICS_REPORT_JSON_ENCODER:com.google.firebase.encoders.DataEncoder
        // invoke: com.google.firebase.encoders.DataEncoder.encode(java.lang.Object):java.lang.String
    }
    public eventFromJson(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=4, insnsUnits=35, instructions=18, tries=5
        // type-ref: android.util.JsonReader
        // type-ref: java.io.StringReader
        // type-ref: java.io.IOException
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseEvent(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // invoke: android.util.JsonReader.close():void
        // invoke: android.util.JsonReader.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public eventToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform->CRASHLYTICS_REPORT_JSON_ENCODER:com.google.firebase.encoders.DataEncoder
        // invoke: com.google.firebase.encoders.DataEncoder.encode(java.lang.Object):java.lang.String
    }
    public reportFromJson(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=4, insnsUnits=35, instructions=18, tries=5
        // type-ref: android.util.JsonReader
        // type-ref: java.io.StringReader
        // type-ref: java.io.IOException
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.parseReport(android.util.JsonReader):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: android.util.JsonReader.close():void
        // invoke: android.util.JsonReader.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public reportToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform->CRASHLYTICS_REPORT_JSON_ENCODER:com.google.firebase.encoders.DataEncoder
        // invoke: com.google.firebase.encoders.DataEncoder.encode(java.lang.Object):java.lang.String
    }
}
