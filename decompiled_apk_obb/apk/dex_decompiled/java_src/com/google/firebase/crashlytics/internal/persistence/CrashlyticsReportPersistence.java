package com.google.firebase.crashlytics.internal.persistence;
// SourceFile: CrashlyticsReportPersistence.java from classes2.dex
public class CrashlyticsReportPersistence {
    private static final java.lang.String EVENT_COUNTER_FORMAT;
    private static final int EVENT_COUNTER_WIDTH;
    private static final java.io.FilenameFilter EVENT_FILE_FILTER;
    private static final java.lang.String EVENT_FILE_NAME_PREFIX;
    private static final int EVENT_NAME_LENGTH;
    private static final java.util.Comparator LATEST_SESSION_ID_FIRST_COMPARATOR;
    private static final int MAX_OPEN_SESSIONS;
    private static final java.lang.String NORMAL_EVENT_SUFFIX;
    private static final java.lang.String PRIORITY_EVENT_SUFFIX;
    private static final java.lang.String REPORT_FILE_NAME;
    private static final java.lang.String SESSION_START_TIMESTAMP_FILE_NAME;
    private static final com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform TRANSFORM;
    private static final java.lang.String USER_ID_FILE_NAME;
    private static final java.nio.charset.Charset UTF_8;
    private final java.util.concurrent.atomic.AtomicInteger eventCounter;
    private final com.google.firebase.crashlytics.internal.persistence.FileStore fileStore;
    private final com.google.firebase.crashlytics.internal.settings.SettingsDataProvider settingsDataProvider;

    static <clinit>():void {
        // registers=1, insnsUnits=28, instructions=14, tries=0
        // const-string: "UTF-8"
        // type-ref: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->UTF_8:java.nio.charset.Charset
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->EVENT_NAME_LENGTH:int
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$BJjCaTKwZBDrL4FuuJih4J3qP6E->INSTANCE:com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$BJjCaTKwZBDrL4FuuJih4J3qP6E
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->LATEST_SESSION_ID_FIRST_COMPARATOR:java.util.Comparator
        // field-ref: com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$s1SqRZ8scbBy8L2NtxXahLmTiCI->INSTANCE:com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$s1SqRZ8scbBy8L2NtxXahLmTiCI
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->EVENT_FILE_FILTER:java.io.FilenameFilter
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.<init>():void
    }
    public <init>(com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->eventCounter:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    private capAndGetOpenSessions(java.lang.String):java.util.SortedSet {
        // registers=7, insnsUnits=69, instructions=32, tries=0
        // const-string: "Removing session over cap: "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.cleanupLegacyFiles():void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.getOpenSessionIds():java.util.SortedSet
        // invoke: java.util.SortedSet.remove(java.lang.Object):boolean
        // invoke: java.util.SortedSet.size():int
        // invoke: java.util.SortedSet.size():int
        // invoke: java.util.SortedSet.last():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.deleteSessionFiles(java.lang.String):boolean
        // invoke: java.util.SortedSet.remove(java.lang.Object):boolean
    }
    private static capFilesCount(java.util.List, int):int {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.io.File
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.recursiveDelete(java.io.File):boolean
    }
    private capFinalizedReports():void {
        // registers=4, insnsUnits=48, instructions=25, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData->maxCompleteSessionsCount:int
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsDataProvider.getSettings():com.google.firebase.crashlytics.internal.settings.model.Settings
        // invoke: com.google.firebase.crashlytics.internal.settings.model.Settings.getSessionData():com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.getAllFinalizedReportFiles():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.delete():boolean
    }
    private static convertTimestampFromSecondsToMs(long):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
    }
    private deleteFiles(java.util.List):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.io.File
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.delete():boolean
    }
    private static generateEventFilename(int, boolean):java.lang.String {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // const-string: "%010d"
        // const-string: "_"
        // const-string: ""
        // const-string: "event"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private getAllFinalizedReportFiles():java.util.List {
        // registers=4, insnsUnits=41, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->LATEST_SESSION_ID_FIRST_COMPARATOR:java.util.Comparator
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getPriorityReports():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeReports():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getReports():java.util.List
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    private static getEventNameWithoutPriority(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->EVENT_NAME_LENGTH:int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    private static isHighPriorityEventFile(java.lang.String):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // const-string: "event"
        // const-string: "_"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
    private static isNormalPriorityEventFile(java.io.File, java.lang.String):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // const-string: "event"
        // const-string: "_"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
    public static lambda$JFU0vij0Pn952vNT34mb4Hr_UXo(java.io.File, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.isNormalPriorityEventFile(java.io.File, java.lang.String):boolean
    }
    public static lambda$n3pLmsPsV-a9XZY5T7lAH7PN0HQ(java.io.File, java.io.File):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.oldestEventFileFirst(java.io.File, java.io.File):int
    }
    static lambda$static$0(java.io.File, java.io.File):int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    static lambda$static$1(java.io.File, java.lang.String):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "event"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private static oldestEventFileFirst(java.io.File, java.io.File):int {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.getEventNameWithoutPriority(java.lang.String):java.lang.String
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.getEventNameWithoutPriority(java.lang.String):java.lang.String
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    private static readTextFile(java.io.File):java.lang.String {
        // registers=5, insnsUnits=52, instructions=27, tries=2
        // type-ref: byte[]
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.FileInputStream
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->UTF_8:java.nio.charset.Charset
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.read(byte[]):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    private synthesizeNativeReportFile(java.io.File, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload, java.lang.String):void {
        // registers=6, insnsUnits=54, instructions=26, tries=1
        // const-string: "Could not synthesize final native report file for "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.readTextFile(java.io.File):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.reportFromJson(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.withNdkPayload(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeReport(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.reportToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.writeTextFile(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
    }
    private synthesizeReport(java.lang.String, long):void {
        // registers=13, insnsUnits=215, instructions=105, tries=2
        // const-string: "Session "
        // const-string: " has no events."
        // const-string: "Could not add event to report for "
        // const-string: "Could not parse event files for session "
        // const-string: "user-id"
        // const-string: "Could not read user ID file in "
        // const-string: "report"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->EVENT_FILE_FILTER:java.io.FilenameFilter
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFiles(java.lang.String, java.io.FilenameFilter):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.readTextFile(java.io.File):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.eventFromJson(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.isHighPriorityEventFile(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: java.io.File.isFile():boolean
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.readTextFile(java.io.File):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.synthesizeReportFile(java.io.File, java.util.List, long, boolean, java.lang.String):void
    }
    private synthesizeReportFile(java.io.File, java.util.List, long, boolean, java.lang.String):void {
        // registers=9, insnsUnits=86, instructions=43, tries=1
        // const-string: "Could not synthesize final report file for "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.readTextFile(java.io.File):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.reportFromJson(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.withSessionEndFields(long, boolean, java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.withEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getPriorityReport(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getReport(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.reportToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.writeTextFile(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
    }
    private trimEvents(java.lang.String, int):int {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$JFU0vij0Pn952vNT34mb4Hr_UXo->INSTANCE:com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$JFU0vij0Pn952vNT34mb4Hr_UXo
        // field-ref: com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$n3pLmsPsV-a9XZY5T7lAH7PN0HQ->INSTANCE:com.google.firebase.crashlytics.internal.persistence.-$$Lambda$CrashlyticsReportPersistence$n3pLmsPsV-a9XZY5T7lAH7PN0HQ
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFiles(java.lang.String, java.io.FilenameFilter):java.util.List
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.capFilesCount(java.util.List, int):int
    }
    private static writeTextFile(java.io.File, java.lang.String):void {
        // registers=4, insnsUnits=29, instructions=14, tries=2
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.FileOutputStream
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->UTF_8:java.nio.charset.Charset
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
        // invoke: java.io.OutputStreamWriter.write(java.lang.String):void
        // invoke: java.io.OutputStreamWriter.close():void
        // invoke: java.io.OutputStreamWriter.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    private static writeTextFile(java.io.File, java.lang.String, long):void {
        // registers=7, insnsUnits=36, instructions=17, tries=2
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.FileOutputStream
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->UTF_8:java.nio.charset.Charset
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
        // invoke: java.io.OutputStreamWriter.write(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.convertTimestampFromSecondsToMs(long):long
        // invoke: java.io.File.setLastModified(long):boolean
        // invoke: java.io.OutputStreamWriter.close():void
        // invoke: java.io.OutputStreamWriter.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    public deleteAllReports():void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getReports():java.util.List
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.deleteFiles(java.util.List):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getPriorityReports():java.util.List
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.deleteFiles(java.util.List):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeReports():java.util.List
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.deleteFiles(java.util.List):void
    }
    public finalizeReports(java.lang.String, long):void {
        // registers=8, insnsUnits=57, instructions=26, tries=0
        // const-string: "Finalizing report for session "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.capAndGetOpenSessions(java.lang.String):java.util.SortedSet
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.synthesizeReport(java.lang.String, long):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.deleteSessionFiles(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.capFinalizedReports():void
    }
    public finalizeSessionWithNativeEvent(java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):void {
        // registers=7, insnsUnits=44, instructions=19, tries=0
        // const-string: "report"
        // const-string: "Writing native session report for "
        // const-string: " to file: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.synthesizeNativeReportFile(java.io.File, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload, java.lang.String):void
    }
    public getOpenSessionIds():java.util.SortedSet {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.TreeSet
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getAllOpenSessionIds():java.util.List
        // invoke: java.util.TreeSet.<init>(java.util.Collection):void
        // invoke: java.util.TreeSet.descendingSet():java.util.NavigableSet
    }
    public getStartTimestampMillis(java.lang.String):long {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "start-time"
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: java.io.File.lastModified():long
    }
    public hasFinalizedReports():boolean {
        // registers=2, insnsUnits=41, instructions=23, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getReports():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getPriorityReports():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeReports():java.util.List
        // invoke: java.util.List.isEmpty():boolean
    }
    public loadFinalizedReports():java.util.List {
        // registers=8, insnsUnits=82, instructions=39, tries=1
        // const-string: "Could not load report file "
        // const-string: "; deleting"
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.getAllFinalizedReportFiles():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.readTextFile(java.io.File):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.reportFromJson(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.create(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, java.lang.String, java.io.File):com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.File.delete():boolean
    }
    public persistEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.persistEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, java.lang.String, boolean):void
    }
    public persistEvent(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, java.lang.String, boolean):void {
        // registers=7, insnsUnits=67, instructions=32, tries=1
        // const-string: "Could not persist event for session "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData->maxCustomExceptionEvents:int
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->eventCounter:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsDataProvider.getSettings():com.google.firebase.crashlytics.internal.settings.model.Settings
        // invoke: com.google.firebase.crashlytics.internal.settings.model.Settings.getSessionData():com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.eventToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.generateEventFilename(int, boolean):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.writeTextFile(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.trimEvents(java.lang.String, int):int
    }
    public persistReport(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):void {
        // registers=7, insnsUnits=81, instructions=39, tries=1
        // const-string: "Could not get session for report"
        // const-string: "report"
        // const-string: "start-time"
        // const-string: ""
        // const-string: "Could not persist report for session "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.reportToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.writeTextFile(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getStartedAt():long
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.writeTextFile(java.io.File, java.lang.String, long):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String, java.lang.Throwable):void
    }
    public persistUserIdForSession(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=38, instructions=18, tries=1
        // const-string: "user-id"
        // const-string: "Could not persist user ID for session "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.CrashlyticsReportPersistence.writeTextFile(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
    }
}
