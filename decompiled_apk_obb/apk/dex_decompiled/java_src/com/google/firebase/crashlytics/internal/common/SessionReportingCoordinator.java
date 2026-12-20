package com.google.firebase.crashlytics.internal.common;
// SourceFile: SessionReportingCoordinator.java from classes2.dex
public class SessionReportingCoordinator implements com.google.firebase.crashlytics.internal.common.CrashlyticsLifecycleEvents {
    private static final int DEFAULT_BUFFER_SIZE;
    private static final int EVENT_THREAD_IMPORTANCE;
    private static final java.lang.String EVENT_TYPE_CRASH;
    private static final java.lang.String EVENT_TYPE_LOGGED;
    private static final int MAX_CHAINED_EXCEPTION_DEPTH;
    private final com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture dataCapture;
    private final com.google.firebase.crashlytics.internal.log.LogFileManager logFileManager;
    private final com.google.firebase.crashlytics.internal.common.UserMetadata reportMetadata;
    private final com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence reportPersistence;
    private final com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender reportsSender;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture, com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence, com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->dataCapture:com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportsSender:com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->logFileManager:com.google.firebase.crashlytics.internal.log.LogFileManager
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: java.lang.Object.<init>():void
    }
    private addLogsAndCustomKeysToEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->logFileManager:com.google.firebase.crashlytics.internal.log.LogFileManager
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.addLogsAndCustomKeysToEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
    }
    private addLogsAndCustomKeysToEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=6, insnsUnits=93, instructions=46, tries=0
        // const-string: "No log data to include with this event."
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.getLogString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder.setContent(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setLog(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.getCustomKeys():java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.getSortedCustomAttributes(java.util.Map):java.util.List
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.getInternalKeys():java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.getSortedCustomAttributes(java.util.Map):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setCustomAttributes(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.setInternalKeys(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
    }
    private static convertApplicationExitInfo(android.app.ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo {
        // registers=6, insnsUnits=118, instructions=58, tries=1
        // const-string: "Could not get input trace in application exit info: "
        // const-string: " Error: "
        // type-ref: java.lang.StringBuilder
        // invoke: android.app.ApplicationExitInfo.getTraceInputStream():java.io.InputStream
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.convertInputStreamToString(java.io.InputStream):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.app.ApplicationExitInfo.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.app.ApplicationExitInfo.getImportance():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setImportance(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.app.ApplicationExitInfo.getProcessName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setProcessName(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.app.ApplicationExitInfo.getReason():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setReasonCode(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.app.ApplicationExitInfo.getTimestamp():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setTimestamp(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.app.ApplicationExitInfo.getPid():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setPid(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.app.ApplicationExitInfo.getPss():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setPss(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: android.app.ApplicationExitInfo.getRss():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setRss(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.setTraceFile(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo
    }
    public static convertInputStreamToString(java.io.InputStream):java.lang.String {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // field-ref: java.nio.charset.StandardCharsets->UTF_8:java.nio.charset.Charset
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.nio.charset.Charset.name():java.lang.String
        // invoke: java.io.ByteArrayOutputStream.toString(java.lang.String):java.lang.String
    }
    public static create(android.content.Context, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator {
        // registers=14, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture
        // type-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // type-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.<init>(android.content.Context, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender.create(android.content.Context):com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture, com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence, com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata):void
    }
    private findRelevantApplicationExitInfo(java.lang.String, java.util.List):android.app.ApplicationExitInfo {
        // registers=9, insnsUnits=42, instructions=24, tries=0
        // type-ref: android.app.ApplicationExitInfo
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.getStartTimestampMillis(java.lang.String):long
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.ApplicationExitInfo.getTimestamp():long
        // invoke: android.app.ApplicationExitInfo.getReason():int
    }
    private static getSortedCustomAttributes(java.util.Map):java.util.List {
        // registers=5, insnsUnits=70, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.-$$Lambda$SessionReportingCoordinator$qtBi7xGfVzzpU5rwhKDFPR0ZJaQ->INSTANCE:com.google.firebase.crashlytics.internal.common.-$$Lambda$SessionReportingCoordinator$qtBi7xGfVzzpU5rwhKDFPR0ZJaQ
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.ensureCapacity(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder.setKey(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder.setValue(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
    }
    public static lambda$E0EcUvGAcoqjPOmC0PORx8-bHg0(com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator, com.google.android.gms.tasks.Task):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.onReportSendComplete(com.google.android.gms.tasks.Task):boolean
    }
    static lambda$getSortedCustomAttributes$0(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute):int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute.getKey():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$CustomAttribute.getKey():java.lang.String
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    private onReportSendComplete(com.google.android.gms.tasks.Task):boolean {
        // registers=5, insnsUnits=124, instructions=58, tries=0
        // const-string: "Crashlytics report successfully enqueued to DataTransport: "
        // const-string: "Deleted report file: "
        // const-string: "Crashlytics could not delete report file: "
        // const-string: "Crashlytics report could not be enqueued to DataTransport"
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.getSessionId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.getReportFile():java.io.File
        // invoke: java.io.File.delete():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
    }
    private persistEvent(java.lang.Throwable, java.lang.Thread, java.lang.String, java.lang.String, long, boolean):void {
        // registers=19, insnsUnits=34, instructions=20, tries=0
        // const-string: "crash"
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->dataCapture:com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.captureEventData(java.lang.Throwable, java.lang.Thread, java.lang.String, long, int, int, boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.addLogsAndCustomKeysToEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.persistEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, java.lang.String, boolean):void
    }
    public finalizeSessionWithNativeEvent(java.lang.String, java.util.List):void {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // const-string: "SessionReportingCoordinator#finalizeSessionWithNativeEvent"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.crashlytics.internal.common.NativeSessionFile
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.common.NativeSessionFile.asFilePayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.setFiles(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.finalizeSessionWithNativeEvent(java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):void
    }
    public finalizeSessions(long, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.finalizeReports(java.lang.String, long):void
    }
    public hasReportsToSend():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.hasFinalizedReports():boolean
    }
    public listSortedOpenSessionIds():java.util.SortedSet {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.getOpenSessionIds():java.util.SortedSet
    }
    public onBeginSession(java.lang.String, long):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->dataCapture:com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.captureReportData(java.lang.String, long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.persistReport(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):void
    }
    public onCustomKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setCustomKey(java.lang.String, java.lang.String):void
    }
    public onLog(long, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->logFileManager:com.google.firebase.crashlytics.internal.log.LogFileManager
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.writeToLog(long, java.lang.String):void
    }
    public onUserId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setUserId(java.lang.String):void
    }
    public persistFatalEvent(java.lang.Throwable, java.lang.Thread, java.lang.String, long):void {
        // registers=16, insnsUnits=36, instructions=19, tries=0
        // const-string: "Persisting fatal event for session "
        // const-string: "crash"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.persistEvent(java.lang.Throwable, java.lang.Thread, java.lang.String, java.lang.String, long, boolean):void
    }
    public persistNonFatalEvent(java.lang.Throwable, java.lang.Thread, java.lang.String, long):void {
        // registers=16, insnsUnits=36, instructions=19, tries=0
        // const-string: "Persisting non-fatal event for session "
        // const-string: "error"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.persistEvent(java.lang.Throwable, java.lang.Thread, java.lang.String, java.lang.String, long, boolean):void
    }
    public persistRelevantAppExitInfoEvent(java.lang.String, java.util.List, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata):void {
        // registers=8, insnsUnits=76, instructions=35, tries=0
        // const-string: "No relevant ApplicationExitInfo occurred during session: "
        // const-string: "Persisting anr for session "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->dataCapture:com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.findRelevantApplicationExitInfo(java.lang.String, java.util.List):android.app.ApplicationExitInfo
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.convertApplicationExitInfo(android.app.ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportDataCapture.captureAnrEventData(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.addLogsAndCustomKeysToEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.persistEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, java.lang.String, boolean):void
    }
    public persistUserId(java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "Could not persist user ID; no user ID available"
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.getUserId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.persistUserIdForSession(java.lang.String, java.lang.String):void
    }
    public removeAllReports():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.deleteAllReports():void
    }
    public sendReports(java.util.concurrent.Executor):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=51, instructions=25, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId
        // type-ref: com.google.firebase.crashlytics.internal.common.-$$Lambda$SessionReportingCoordinator$E0EcUvGAcoqjPOmC0PORx8-bHg0
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportPersistence:com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence
        // field-ref: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator->reportsSender:com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.loadFinalizedReports():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender.sendReport(com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.-$$Lambda$SessionReportingCoordinator$E0EcUvGAcoqjPOmC0PORx8-bHg0.<init>(com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Tasks.whenAll(java.util.Collection):com.google.android.gms.tasks.Task
    }
}
