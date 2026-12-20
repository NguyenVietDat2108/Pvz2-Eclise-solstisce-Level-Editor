package com.google.firebase.crashlytics.ndk;
// SourceFile: CrashpadController.java from classes2.dex
public class CrashpadController {
    private static final java.lang.String APP_METADATA_FILE;
    private static final java.lang.String DEVICE_METADATA_FILE;
    private static final java.lang.String OS_METADATA_FILE;
    private static final java.lang.String SESSION_METADATA_FILE;
    private static final java.nio.charset.Charset UTF_8;
    private final android.content.Context context;
    private final com.google.firebase.crashlytics.internal.persistence.FileStore fileStore;
    private final com.google.firebase.crashlytics.ndk.NativeApi nativeApi;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTF-8"
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->UTF_8:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    <init>(android.content.Context, com.google.firebase.crashlytics.ndk.NativeApi, com.google.firebase.crashlytics.internal.persistence.FileStore):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->nativeApi:com.google.firebase.crashlytics.ndk.NativeApi
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: java.lang.Object.<init>():void
    }
    private static getSingleFileWithExtension(java.io.File, java.lang.String):java.io.File {
        // registers=7, insnsUnits=29, instructions=18, tries=0
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
    private static writeSessionJsonFile(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeSessionDir(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeTextFile(java.io.File, java.lang.String):void
    }
    private static writeTextFile(java.io.File, java.lang.String):void {
        // registers=8, insnsUnits=86, instructions=40, tries=2
        // const-string: "Failed to close "
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->UTF_8:java.nio.charset.Charset
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer):void
        // invoke: java.io.BufferedWriter.write(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
    public getFilesForSession(java.lang.String):com.google.firebase.crashlytics.ndk.SessionFiles {
        // registers=8, insnsUnits=169, instructions=78, tries=0
        // const-string: "pending"
        // const-string: "Minidump directory: "
        // const-string: ".dmp"
        // const-string: "Minidump file "
        // const-string: "exists"
        // const-string: "does not exist"
        // const-string: ".device_info"
        // const-string: "session.json"
        // const-string: "app.json"
        // const-string: "device.json"
        // const-string: "os.json"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeSessionDir(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.getSingleFileWithExtension(java.io.File, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.<init>():void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.getSingleFileWithExtension(java.io.File, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.minidumpFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.getSingleFileWithExtension(java.io.File, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.metadataFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.sessionFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.appFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.deviceFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.osFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles$Builder.build():com.google.firebase.crashlytics.ndk.SessionFiles
    }
    public hasCrashDataForSession(java.lang.String):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->minidump:java.io.File
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.getFilesForSession(java.lang.String):com.google.firebase.crashlytics.ndk.SessionFiles
        // invoke: java.io.File.exists():boolean
    }
    public initialize(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):boolean {
        // registers=9, insnsUnits=64, instructions=32, tries=1
        // const-string: "Error initializing Crashlytics NDK"
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->nativeApi:com.google.firebase.crashlytics.ndk.NativeApi
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->context:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeSessionDir(java.lang.String):java.io.File
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: com.google.firebase.crashlytics.ndk.NativeApi.initialize(java.lang.String, android.content.res.AssetManager):boolean
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeBeginSession(java.lang.String, java.lang.String, long):void
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.appData():com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeSessionApp(java.lang.String, com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData):void
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.osData():com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeSessionOs(java.lang.String, com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData):void
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.deviceData():com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeSessionDevice(java.lang.String, com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public writeBeginSession(java.lang.String, java.lang.String, long):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: "session.json"
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.ndk.SessionMetadataJsonSerializer.serializeBeginSession(java.lang.String, java.lang.String, long):java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeSessionJsonFile(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String, java.lang.String, java.lang.String):void
    }
    public writeSessionApp(java.lang.String, com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData):void {
        // registers=10, insnsUnits=40, instructions=20, tries=0
        // const-string: "app.json"
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.appIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.versionCode():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.versionName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.installUuid():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.deliveryMechanism():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.developmentPlatform():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.developmentPlatformVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.SessionMetadataJsonSerializer.serializeSessionApp(java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeSessionJsonFile(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String, java.lang.String, java.lang.String):void
    }
    public writeSessionDevice(java.lang.String, com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData):void {
        // registers=14, insnsUnits=48, instructions=24, tries=0
        // const-string: "device.json"
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.arch():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.model():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.availableProcessors():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.totalRam():long
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.diskSpace():long
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.isEmulator():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.state():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.manufacturer():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.modelClass():java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.SessionMetadataJsonSerializer.serializeSessionDevice(int, java.lang.String, int, long, long, boolean, int, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeSessionJsonFile(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String, java.lang.String, java.lang.String):void
    }
    public writeSessionOs(java.lang.String, com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "os.json"
        // field-ref: com.google.firebase.crashlytics.ndk.CrashpadController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.osRelease():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.osCodeName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.isRooted():boolean
        // invoke: com.google.firebase.crashlytics.ndk.SessionMetadataJsonSerializer.serializeSessionOs(java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.writeSessionJsonFile(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String, java.lang.String, java.lang.String):void
    }
}
