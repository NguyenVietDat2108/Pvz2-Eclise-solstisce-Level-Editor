package com.google.firebase.crashlytics.internal.log;
// SourceFile: LogFileManager.java from classes2.dex
public class LogFileManager {
    private static final java.lang.String LOGFILE_NAME;
    static final int MAX_LOG_SIZE;
    private static final com.google.firebase.crashlytics.internal.log.LogFileManager$NoopLogStore NOOP_LOG_STORE;
    private com.google.firebase.crashlytics.internal.log.FileLogStore currentLog;
    private final com.google.firebase.crashlytics.internal.persistence.FileStore fileStore;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.log.LogFileManager$NoopLogStore
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->NOOP_LOG_STORE:com.google.firebase.crashlytics.internal.log.LogFileManager$NoopLogStore
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager$NoopLogStore.<init>(com.google.firebase.crashlytics.internal.log.LogFileManager$1):void
    }
    public <init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->NOOP_LOG_STORE:com.google.firebase.crashlytics.internal.log.LogFileManager$NoopLogStore
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.setCurrentSession(java.lang.String):void
    }
    private getWorkingFileForSession(java.lang.String):java.io.File {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "userlog"
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getSessionFile(java.lang.String, java.lang.String):java.io.File
    }
    public clearLog():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // invoke: com.google.firebase.crashlytics.internal.log.FileLogStore.deleteLogFile():void
    }
    public getBytesForLog():byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // invoke: com.google.firebase.crashlytics.internal.log.FileLogStore.getLogAsBytes():byte[]
    }
    public getLogString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // invoke: com.google.firebase.crashlytics.internal.log.FileLogStore.getLogAsString():java.lang.String
    }
    public final setCurrentSession(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->NOOP_LOG_STORE:com.google.firebase.crashlytics.internal.log.LogFileManager$NoopLogStore
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // invoke: com.google.firebase.crashlytics.internal.log.FileLogStore.closeLogFile():void
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.getWorkingFileForSession(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.setLogFile(java.io.File, int):void
    }
    setLogFile(java.io.File, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore.<init>(java.io.File, int):void
    }
    public writeToLog(long, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.LogFileManager->currentLog:com.google.firebase.crashlytics.internal.log.FileLogStore
        // invoke: com.google.firebase.crashlytics.internal.log.FileLogStore.writeToLog(long, java.lang.String):void
    }
}
