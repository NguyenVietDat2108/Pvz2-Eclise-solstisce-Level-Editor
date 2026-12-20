package com.google.firebase.crashlytics.internal.log;
// SourceFile: QueueFileLogStore.java from classes2.dex
class QueueFileLogStore implements com.google.firebase.crashlytics.internal.log.FileLogStore {
    private static final java.nio.charset.Charset UTF_8;
    private com.google.firebase.crashlytics.internal.log.QueueFile logFile;
    private final int maxLogSize;
    private final java.io.File workingFile;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTF-8"
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->UTF_8:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    <init>(java.io.File, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->workingFile:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->maxLogSize:int
        // invoke: java.lang.Object.<init>():void
    }
    private doWriteToLog(long, java.lang.String):void {
        // registers=8, insnsUnits=126, instructions=64, tries=1
        // const-string: " "
        // const-string: "null"
        // const-string: "..."
        // const-string: "\r"
        // const-string: "\n"
        // const-string: "%d %s%n"
        // const-string: "There was a problem writing to the Crashlytics log."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->maxLogSize:int
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->UTF_8:java.nio.charset.Charset
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->maxLogSize:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.add(byte[]):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.usedBytes():int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.remove():void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    private getLogBytes():com.google.firebase.crashlytics.internal.log.QueueFileLogStore$LogBytes {
        // registers=7, insnsUnits=59, instructions=31, tries=1
        // const-string: "A problem occurred while reading the Crashlytics log file."
        // type-ref: int[]
        // type-ref: byte[]
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$LogBytes
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->workingFile:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore.openLogFile():void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.usedBytes():int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1.<init>(com.google.firebase.crashlytics.internal.log.QueueFileLogStore, byte[], int[]):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.forEach(com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$LogBytes.<init>(byte[], int):void
    }
    private openLogFile():void {
        // registers=5, insnsUnits=42, instructions=20, tries=1
        // const-string: "Could not open log file: "
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->workingFile:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->workingFile:java.io.File
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.<init>(java.io.File):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public closeLogFile():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "There was a problem closing the Crashlytics log file."
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->logFile:com.google.firebase.crashlytics.internal.log.QueueFile
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
    public deleteLogFile():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->workingFile:java.io.File
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore.closeLogFile():void
        // invoke: java.io.File.delete():boolean
    }
    public getLogAsBytes():byte[] {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // type-ref: byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$LogBytes->offset:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$LogBytes->bytes:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$LogBytes->offset:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore.getLogBytes():com.google.firebase.crashlytics.internal.log.QueueFileLogStore$LogBytes
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public getLogAsString():java.lang.String {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore->UTF_8:java.nio.charset.Charset
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore.getLogAsBytes():byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public writeToLog(long, java.lang.String):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore.openLogFile():void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFileLogStore.doWriteToLog(long, java.lang.String):void
    }
}
