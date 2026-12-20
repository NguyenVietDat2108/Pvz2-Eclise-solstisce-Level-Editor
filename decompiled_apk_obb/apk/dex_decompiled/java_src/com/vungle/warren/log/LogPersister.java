package com.vungle.warren.log;
// SourceFile: LogPersister.java from classes2.dex
class LogPersister {
    private static final java.lang.String SDK_CRASH_LOG_FILE_PATTERN;
    private static final java.lang.String SDK_LOGS_DIR;
    private static final java.lang.String SDK_LOG_FILE_CRASH;
    private static final java.lang.String SDK_LOG_FILE_PATTERN;
    private static final java.lang.String SDK_LOG_FILE_PENDING;
    private static final java.lang.String TAG;
    private int entryCount;
    private com.vungle.warren.log.LogManager$SdkLoggingEventListener listener;
    private java.io.File logDir;
    private java.io.File logFile;
    private int maximumEntries;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(java.io.File):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.vungle.warren.log.LogPersister->maximumEntries:int
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.log.LogPersister.getOrCreateLogDir(java.io.File):java.io.File
        // invoke: com.vungle.warren.log.LogPersister.getOrCreateLogFile(java.io.File):java.io.File
    }
    private createFileOrDirectory(java.io.File, java.lang.String, boolean):java.io.File {
        // registers=5, insnsUnits=39, instructions=23, tries=1
        // const-string: ""
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.createNewFile():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.File.mkdir():boolean
    }
    private static getDateText(long):java.lang.String {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "yyyy-MM-dd HH:mm:ss.SSS"
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Date
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
    }
    static getFileLineCount(java.lang.String):int {
        // registers=4, insnsUnits=41, instructions=24, tries=2
        // type-ref: java.io.LineNumberReader
        // type-ref: java.io.FileReader
        // invoke: java.io.FileReader.<init>(java.lang.String):void
        // invoke: java.io.LineNumberReader.<init>(java.io.Reader):void
        // invoke: java.io.LineNumberReader.readLine():java.lang.String
        // invoke: java.io.LineNumberReader.getLineNumber():int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
    }
    private getOrCreateLogDir(java.io.File):java.io.File {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // const-string: "sdk_logs"
        // const-string: "Failed to create vungle logs dir"
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.createFileOrDirectory(java.io.File, java.lang.String, boolean):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private renameFile(java.io.File, java.lang.String):boolean {
        // registers=6, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isFile():boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.renameTo(java.io.File):boolean
    }
    getCrashReportFiles(int):java.io.File[] {
        // registers=5, insnsUnits=50, instructions=27, tries=0
        // const-string: "No log cache dir found."
        // type-ref: com.vungle.warren.log.LogPersister$4
        // type-ref: com.vungle.warren.log.LogPersister$5
        // type-ref: java.io.File[]
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogPersister$4.<init>(com.vungle.warren.log.LogPersister):void
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
        // invoke: com.vungle.warren.log.LogPersister$5.<init>(com.vungle.warren.log.LogPersister):void
        // invoke: java.util.Arrays.sort(java.lang.Object[], java.util.Comparator):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.Arrays.copyOfRange(java.lang.Object[], int, int):java.lang.Object[]
    }
    getOrCreateLogFile(java.io.File):java.io.File {
        // registers=8, insnsUnits=129, instructions=66, tries=1
        // const-string: "_pending"
        // const-string: "log_"
        // type-ref: com.vungle.warren.log.LogPersister$2
        // type-ref: com.vungle.warren.log.LogPersister$3
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.log.LogPersister->maximumEntries:int
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->entryCount:int
        // field-ref: com.vungle.warren.log.LogPersister->entryCount:int
        // field-ref: com.vungle.warren.log.LogPersister->entryCount:int
        // invoke: com.vungle.warren.log.LogPersister$2.<init>(com.vungle.warren.log.LogPersister):void
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
        // invoke: com.vungle.warren.log.LogPersister$3.<init>(com.vungle.warren.log.LogPersister):void
        // invoke: java.util.Arrays.sort(java.lang.Object[], java.util.Comparator):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.getFileLineCount(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.renameFile(java.io.File, java.lang.String):boolean
        // invoke: com.vungle.warren.log.LogPersister.getOrCreateLogFile(java.io.File):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.createFileOrDirectory(java.io.File, java.lang.String, boolean):java.io.File
    }
    getPendingFiles():java.io.File[] {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "No log cache dir found."
        // type-ref: com.vungle.warren.log.LogPersister$1
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogPersister$1.<init>(com.vungle.warren.log.LogPersister):void
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
    }
    public saveCrashLogData(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=24, insnsUnits=153, instructions=78, tries=3
        // const-string: "No log cache dir found."
        // const-string: "crash_"
        // const-string: "Failed to write crash log."
        // const-string: "_crash"
        // type-ref: com.vungle.warren.log.LogEntry
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileWriter
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getID():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.log.LogPersister.getDateText(long):java.lang.String
        // invoke: com.vungle.warren.log.LogEntry.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.createFileOrDirectory(java.io.File, java.lang.String, boolean):java.io.File
        // invoke: java.io.FileWriter.<init>(java.io.File, boolean):void
        // invoke: com.vungle.warren.log.LogEntry.toJsonString():java.lang.String
        // invoke: java.io.FileWriter.append(java.lang.CharSequence):java.io.Writer
        // invoke: java.io.FileWriter.flush():void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.renameFile(java.io.File, java.lang.String):boolean
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
    }
    saveLogData(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=24, insnsUnits=206, instructions=105, tries=3
        // const-string: "No log cache dir found."
        // const-string: "current log file maybe deleted, create new one."
        // const-string: "\n"
        // const-string: "Failed to write sdk logs."
        // const-string: "_pending"
        // const-string: "Can't create log file, maybe no space left."
        // type-ref: com.vungle.warren.log.LogEntry
        // type-ref: java.io.FileWriter
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->entryCount:int
        // field-ref: com.vungle.warren.log.LogPersister->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogPersister->entryCount:int
        // field-ref: com.vungle.warren.log.LogPersister->entryCount:int
        // field-ref: com.vungle.warren.log.LogPersister->maximumEntries:int
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logDir:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->logFile:java.io.File
        // field-ref: com.vungle.warren.log.LogPersister->listener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.File.exists():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogPersister.getOrCreateLogFile(java.io.File):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getID():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.log.LogPersister.getDateText(long):java.lang.String
        // invoke: com.vungle.warren.log.LogEntry.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.io.FileWriter.<init>(java.io.File, boolean):void
        // invoke: java.io.FileWriter.append(java.lang.CharSequence):java.io.Writer
        // invoke: com.vungle.warren.log.LogEntry.toJsonString():java.lang.String
        // invoke: java.io.FileWriter.append(java.lang.CharSequence):java.io.Writer
        // invoke: java.io.FileWriter.flush():void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.renameFile(java.io.File, java.lang.String):boolean
        // invoke: com.vungle.warren.log.LogPersister.getOrCreateLogFile(java.io.File):java.io.File
        // invoke: com.vungle.warren.log.LogManager$SdkLoggingEventListener.sendPendingLogs():void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    setMaximumEntries(int):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.log.LogPersister->maximumEntries:int
    }
    setSdkLoggingEventListener(com.vungle.warren.log.LogManager$SdkLoggingEventListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.log.LogPersister->listener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
    }
}
