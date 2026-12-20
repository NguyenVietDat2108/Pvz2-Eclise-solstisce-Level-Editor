package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsReportDataCapture.java from classes2.dex
public class CrashlyticsReportDataCapture {
    private static final java.util.Map ARCHITECTURES_BY_NAME;
    static final java.lang.String GENERATOR;
    static final int GENERATOR_TYPE;
    static final int REPORT_ANDROID_PLATFORM;
    static final int SESSION_ANDROID_PLATFORM;
    static final java.lang.String SIGNAL_DEFAULT;
    private final com.google.firebase.crashlytics.internal.common.AppData appData;
    private final android.content.Context context;
    private final com.google.firebase.crashlytics.internal.common.IdManager idManager;
    private final com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy stackTraceTrimmingStrategy;

    static <clinit>():void {
        // registers=5, insnsUnits=75, instructions=37, tries=0
        // const-string: "armeabi"
        // const-string: "armeabi-v7a"
        // const-string: "arm64-v8a"
        // const-string: "x86"
        // const-string: "x86_64"
        // const-string: "18.2.5"
        // const-string: "Crashlytics Android SDK/%s"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->ARCHITECTURES_BY_NAME:java.util.Map
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->GENERATOR:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public <init>(android.content.Context, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->stackTraceTrimmingStrategy:com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy
        // invoke: java.lang.Object.<init>():void
    }
    private buildReportData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=3, insnsUnits=50, instructions=26, tries=0
        // const-string: "18.2.5"
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->googleAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionName:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSdkVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setGmpAppId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getCrashlyticsInstallId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setInstallationUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setBuildVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setDisplayVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setPlatform(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
    }
    private static getDeviceArchitecture():int {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->ARCHITECTURES_BY_NAME:java.util.Map
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    private populateBinaryImageData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->packageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->buildId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setBaseAddress(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setSize(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.setUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage
    }
    private populateBinaryImagesList():com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage[]
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateBinaryImageData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.lang.Object[]):com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    private populateEventApplicationData(int, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo.getImportance():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setBackground(java.lang.Boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setUiOrientation(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateExecutionData(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setExecution(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
    }
    private populateEventApplicationData(int, com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, java.lang.Thread, int, int, boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application {
        // registers=13, insnsUnits=58, instructions=35, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->packageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->importance:int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getAppProcessInfo(java.lang.String, android.content.Context):android.app.ActivityManager$RunningAppProcessInfo
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setBackground(java.lang.Boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setUiOrientation(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateExecutionData(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, java.lang.Thread, int, int, boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setExecution(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
    }
    private populateEventDeviceData(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device {
        // registers=10, insnsUnits=88, instructions=46, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.BatteryState.get(android.content.Context):com.google.firebase.crashlytics.internal.common.BatteryState
        // invoke: com.google.firebase.crashlytics.internal.common.BatteryState.getBatteryLevel():java.lang.Float
        // invoke: java.lang.Float.doubleValue():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.firebase.crashlytics.internal.common.BatteryState.getBatteryVelocity():int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getProximitySensorEnabled(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getTotalRamInBytes():long
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.calculateFreeRamInBytes(android.content.Context):long
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.calculateUsedDiskSpaceInBytes(java.lang.String):long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setBatteryLevel(java.lang.Double):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setBatteryVelocity(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setProximityOn(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setOrientation(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setRamUsed(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.setDiskUsed(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
    }
    private populateExceptionData(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, int, int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateExceptionData(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, int, int, int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception
    }
    private populateExceptionData(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, int, int, int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception {
        // registers=10, insnsUnits=72, instructions=38, tries=0
        // type-ref: java.lang.StackTraceElement[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->className:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->localizedMessage:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->stacktrace:java.lang.StackTraceElement[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->stacktrace:java.lang.StackTraceElement[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->cause:com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->cause:com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setType(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setReason(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateFramesList(java.lang.StackTraceElement[], int):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setFrames(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setOverflowCount(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateExceptionData(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, int, int, int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.setCausedBy(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception
    }
    private populateExecutionData(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setAppExitInfo(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateSignalData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setSignal(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateBinaryImagesList():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setBinaries(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
    }
    private populateExecutionData(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, java.lang.Thread, int, int, boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution {
        // registers=7, insnsUnits=41, instructions=21, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateThreadsList(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, java.lang.Thread, int, boolean):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setThreads(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateExceptionData(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, int, int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setException(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateSignalData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setSignal(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateBinaryImagesList():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.setBinaries(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution
    }
    private populateFrameData(java.lang.StackTraceElement, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame {
        // registers=10, insnsUnits=89, instructions=45, tries=0
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StackTraceElement.isNativeMethod():boolean
        // invoke: java.lang.StackTraceElement.getLineNumber():int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StackTraceElement.getMethodName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StackTraceElement.getFileName():java.lang.String
        // invoke: java.lang.StackTraceElement.isNativeMethod():boolean
        // invoke: java.lang.StackTraceElement.getLineNumber():int
        // invoke: java.lang.StackTraceElement.getLineNumber():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setPc(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setSymbol(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setFile(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setOffset(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame
    }
    private populateFramesList(java.lang.StackTraceElement[], int):com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=8, insnsUnits=34, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder.setImportance(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateFrameData(java.lang.StackTraceElement, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame$Builder):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Frame
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    private populateSessionApplicationData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application {
        // registers=3, insnsUnits=61, instructions=31, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->developmentPlatformVersion:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getAppIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setDisplayVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getCrashlyticsInstallId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setInstallationUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setDevelopmentPlatform(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setDevelopmentPlatformVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
    }
    private populateSessionData(java.lang.String, long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
        // registers=5, insnsUnits=52, instructions=27, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->GENERATOR:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setStartedAt(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setGenerator(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateSessionApplicationData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateSessionOperatingSystemData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setOs(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateSessionDeviceData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setGeneratorType(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
    }
    private populateSessionDeviceData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device {
        // registers=12, insnsUnits=104, instructions=53, tries=0
        // type-ref: android.os.StatFs
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.getDeviceArchitecture():int
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getTotalRamInBytes():long
        // invoke: android.os.StatFs.getBlockCount():int
        // invoke: android.os.StatFs.getBlockSize():int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isEmulator(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getDeviceState(android.content.Context):int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setArch(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setModel(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setCores(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setRam(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setDiskSpace(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setSimulator(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setState(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setManufacturer(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.setModelClass(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
    }
    private populateSessionOperatingSystemData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build$VERSION->CODENAME:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setPlatform(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setBuildVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isRooted(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.setJailbroken(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
    }
    private populateSignalData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "0"
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.setCode(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.setAddress(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal
    }
    private populateThreadData(java.lang.Thread, java.lang.StackTraceElement[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateThreadData(java.lang.Thread, java.lang.StackTraceElement[], int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread
    }
    private populateThreadData(java.lang.Thread, java.lang.StackTraceElement[], int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.setName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.setImportance(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateFramesList(java.lang.StackTraceElement[], int):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.setFrames(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread
    }
    private populateThreadsList(com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, java.lang.Thread, int, boolean):com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=7, insnsUnits=77, instructions=38, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Thread
        // type-ref: java.lang.StackTraceElement[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->stacktrace:java.lang.StackTraceElement[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->stackTraceTrimmingStrategy:com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateThreadData(java.lang.Thread, java.lang.StackTraceElement[], int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Thread.getAllStackTraces():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy.getTrimmedStackTrace(java.lang.StackTraceElement[]):java.lang.StackTraceElement[]
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateThreadData(java.lang.Thread, java.lang.StackTraceElement[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Thread
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public captureAnrEventData(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=6, insnsUnits=51, instructions=26, tries=0
        // const-string: "anr"
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setType(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo.getTimestamp():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setTimestamp(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateEventApplicationData(int, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateEventDeviceData(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
    }
    public captureEventData(java.lang.Throwable, java.lang.Thread, java.lang.String, long, int, int, boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=19, insnsUnits=65, instructions=36, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->context:android.content.Context
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture->stackTraceTrimmingStrategy:com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData.<init>(java.lang.Throwable, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy):void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setType(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setTimestamp(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateEventApplicationData(int, com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData, java.lang.Thread, int, int, boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateEventDeviceData(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
    }
    public captureReportData(java.lang.String, long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.buildReportData():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.populateSessionData(java.lang.String, long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
    }
}
