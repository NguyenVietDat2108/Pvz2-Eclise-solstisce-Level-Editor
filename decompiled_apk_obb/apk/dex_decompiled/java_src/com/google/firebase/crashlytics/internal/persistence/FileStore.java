package com.google.firebase.crashlytics.internal.persistence;
// SourceFile: FileStore.java from classes2.dex
public class FileStore {
    private static final java.lang.String FILES_PATH;
    private static final java.lang.String NATIVE_REPORTS_PATH;
    private static final java.lang.String NATIVE_SESSION_SUBDIR;
    private static final java.lang.String PRIORITY_REPORTS_PATH;
    private static final java.lang.String REPORTS_PATH;
    private static final java.lang.String SESSIONS_PATH;
    private final java.io.File nativeReportsDir;
    private final java.io.File priorityReportsDir;
    private final java.io.File reportsDir;
    private final java.io.File rootDir;
    private final java.io.File sessionsDir;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=73, instructions=34, tries=0
        // const-string: ".com.google.firebase.crashlytics.files.v1"
        // const-string: "open-sessions"
        // const-string: "reports"
        // const-string: "priority-reports"
        // const-string: "native-reports"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->rootDir:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->sessionsDir:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->reportsDir:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->priorityReportsDir:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->nativeReportsDir:java.io.File
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.prepareBaseDir(java.io.File):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.prepareBaseDir(java.io.File):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.prepareBaseDir(java.io.File):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.prepareBaseDir(java.io.File):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.prepareBaseDir(java.io.File):java.io.File
    }
    private getSessionDir(java.lang.String):java.io.File {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->sessionsDir:java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.prepareDir(java.io.File):java.io.File
    }
    private static prepareBaseDir(java.io.File):java.io.File {
        // registers=5, insnsUnits=83, instructions=41, tries=3
        // const-string: "Unexpected non-directory file: "
        // const-string: "; deleting file and creating new directory."
        // const-string: "Could not create Crashlytics-specific directory: "
        // type-ref: com.google.firebase.crashlytics.internal.persistence.FileStore
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static prepareDir(java.io.File):java.io.File {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.io.File.mkdirs():boolean
    }
    static recursiveDelete(java.io.File):boolean {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.recursiveDelete(java.io.File):boolean
        // invoke: java.io.File.delete():boolean
    }
    private static safeArrayToList(java.lang.Object[]):java.util.List {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public cleanupLegacyFiles():void {
        // registers=8, insnsUnits=83, instructions=41, tries=0
        // const-string: ".com.google.firebase.crashlytics"
        // const-string: ".com.google.firebase.crashlytics-ndk"
        // const-string: "Deleted legacy Crashlytics files from "
        // type-ref: java.io.File[]
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->rootDir:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->rootDir:java.io.File
        // invoke: java.io.File.getParent():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.File.getParent():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.recursiveDelete(java.io.File):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
    public deleteAllCrashlyticsFiles():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->rootDir:java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.recursiveDelete(java.io.File):boolean
    }
    public deleteSessionFiles(java.lang.String):boolean {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->sessionsDir:java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.recursiveDelete(java.io.File):boolean
    }
    public getAllOpenSessionIds():java.util.List {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->sessionsDir:java.io.File
        // invoke: java.io.File.list():java.lang.String[]
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.safeArrayToList(java.lang.Object[]):java.util.List
    }
    public getCommonFile(java.lang.String):java.io.File {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->rootDir:java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public getCommonFiles(java.io.FilenameFilter):java.util.List {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->rootDir:java.io.File
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.safeArrayToList(java.lang.Object[]):java.util.List
    }
    public getNativeReport(java.lang.String):java.io.File {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->nativeReportsDir:java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public getNativeReports():java.util.List {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->nativeReportsDir:java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.safeArrayToList(java.lang.Object[]):java.util.List
    }
    public getNativeSessionDir(java.lang.String):java.io.File {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "native"
        // type-ref: java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionDir(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.prepareDir(java.io.File):java.io.File
    }
    public getPriorityReport(java.lang.String):java.io.File {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->priorityReportsDir:java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public getPriorityReports():java.util.List {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->priorityReportsDir:java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.safeArrayToList(java.lang.Object[]):java.util.List
    }
    public getReport(java.lang.String):java.io.File {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->reportsDir:java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public getReports():java.util.List {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.persistence.FileStore->reportsDir:java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.safeArrayToList(java.lang.Object[]):java.util.List
    }
    public getSessionFile(java.lang.String, java.lang.String):java.io.File {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.File
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionDir(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public getSessionFiles(java.lang.String, java.io.FilenameFilter):java.util.List {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionDir(java.lang.String):java.io.File
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.safeArrayToList(java.lang.Object[]):java.util.List
    }
}
