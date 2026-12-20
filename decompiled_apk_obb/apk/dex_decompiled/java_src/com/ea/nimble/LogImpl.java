package com.ea.nimble;
// SourceFile: LogImpl.java from classes.dex
public class LogImpl extends com.ea.nimble.Component implements com.ea.nimble.ILog {
    private static final int DEFAULT_CHECK_INTERVAL;
    private static final int DEFAULT_CONSOLE_OUTPUT_LIMIT;
    private static final int DEFAULT_MESSAGE_LENGTH_LIMIT;
    private static final int DEFAULT_SIZE_LIMIT;
    private java.util.ArrayList m_cache;
    private com.ea.nimble.ILog$LogCallback m_callback;
    private com.ea.nimble.BaseCore m_core;
    private java.io.File m_filePath;
    private java.text.DateFormat m_format;
    private com.ea.nimble.Timer m_guardTimer;
    private int m_interval;
    private int m_level;
    private java.io.FileOutputStream m_logFileStream;
    private int m_messageLengthLimit;
    private int m_sizeLimit;

    <init>():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_format:java.text.DateFormat
        // field-ref: com.ea.nimble.LogImpl->m_guardTimer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.LogImpl->m_interval:int
        // field-ref: com.ea.nimble.LogImpl->m_cache:java.util.ArrayList
        // field-ref: com.ea.nimble.LogImpl->m_callback:com.ea.nimble.ILog$LogCallback
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    static access$000(com.ea.nimble.LogImpl):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
    }
    static access$100(com.ea.nimble.LogImpl):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_sizeLimit:int
    }
    static access$200(com.ea.nimble.LogImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.LogImpl.clearLog():void
    }
    private clearLog():void {
        // registers=4, insnsUnits=24, instructions=12, tries=1
        // const-string: "Nimble"
        // const-string: "LOG: Can't clear log file"
        // type-ref: java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.FileOutputStream.<init>(java.io.File, boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private configure():void {
        // registers=11, insnsUnits=478, instructions=235, tries=5
        // const-string: "setting::log"
        // const-string: "Nimble"
        // const-string: "LOG: Default Log level(%d) without log configuration file"
        // const-string: "Level"
        // const-string: "LOG: Log level(%d)"
        // const-string: "MessageLengthLimit"
        // const-string: "File"
        // const-string: "LOG: Disable log to file since no filename provided"
        // const-string: "Location"
        // const-string: "external"
        // const-string: "mounted"
        // const-string: "LOG: File path: "
        // const-string: "LOG: Can't create log file at "
        // const-string: "DateFormat"
        // const-string: "yyyy-MM-dd HH:mm:ss.SSS"
        // const-string: "FileCheckInterval"
        // const-string: "MaxFileSize"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.LogImpl$GuardTask
        // type-ref: com.ea.nimble.Timer
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_messageLengthLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_messageLengthLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_messageLengthLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_messageLengthLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_messageLengthLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_interval:int
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: android.content.pm.PackageInfo->packageName:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // field-ref: com.ea.nimble.LogImpl->m_format:java.text.DateFormat
        // field-ref: com.ea.nimble.LogImpl->m_format:java.text.DateFormat
        // field-ref: com.ea.nimble.LogImpl->m_interval:int
        // field-ref: com.ea.nimble.LogImpl->m_interval:int
        // field-ref: com.ea.nimble.LogImpl->m_interval:int
        // field-ref: com.ea.nimble.LogImpl->m_sizeLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_sizeLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_sizeLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_guardTimer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.LogImpl->m_interval:int
        // invoke: com.ea.nimble.BaseCore.getSettings(java.lang.String):java.util.Map
        // invoke: com.ea.nimble.LogImpl.parseLevel(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.LogImpl.parseLevel(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getCachePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ea.nimble.LogImpl$GuardTask.<init>(com.ea.nimble.LogImpl, com.ea.nimble.LogImpl$1):void
        // invoke: com.ea.nimble.LogImpl$GuardTask.run():void
        // invoke: com.ea.nimble.Timer.<init>(java.lang.Runnable):void
        // invoke: com.ea.nimble.Timer.schedule(double, boolean):void
    }
    private flushCache():void {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // type-ref: com.ea.nimble.LogImpl$LogRecord
        // field-ref: com.ea.nimble.LogImpl->m_cache:java.util.ArrayList
        // field-ref: com.ea.nimble.LogImpl$LogRecord->level:int
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl$LogRecord->level:int
        // field-ref: com.ea.nimble.LogImpl$LogRecord->message:java.lang.String
        // field-ref: com.ea.nimble.LogImpl->m_cache:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.LogImpl.writeLine(int, java.lang.String):void
    }
    private formatLine(java.lang.String, java.lang.String):java.lang.String[] {
        // registers=9, insnsUnits=115, instructions=57, tries=0
        // const-string: ">"
        // const-string: "... and %d chars more"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String[]
        // field-ref: com.ea.nimble.LogImpl->m_messageLengthLimit:int
        // field-ref: com.ea.nimble.LogImpl->m_messageLengthLimit:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.ceil(double):double
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
    }
    private outputMessageToFile(java.lang.String):void {
        // registers=6, insnsUnits=93, instructions=42, tries=1
        // const-string: "line.separator"
        // const-string: " "
        // const-string: "UTF-8"
        // const-string: "Error writing to log file: "
        // const-string: "Nimble"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_format:java.text.DateFormat
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Date.<init>():void
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.flush():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private parseLevel(java.lang.String):int {
        // registers=5, insnsUnits=124, instructions=69, tries=1
        // const-string: "all"
        // const-string: "verbose"
        // const-string: "debug"
        // const-string: "info"
        // const-string: "warn"
        // const-string: "error"
        // const-string: "fatal"
        // const-string: "silent"
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.NimbleConfiguration->INTEGRATION:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.NimbleConfiguration->STAGE:com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
    }
    private write(int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=68, instructions=31, tries=0
        // const-string: "> "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.LogImpl$LogRecord
        // field-ref: com.ea.nimble.LogImpl->m_cache:java.util.ArrayList
        // field-ref: com.ea.nimble.LogImpl$LogRecord->level:int
        // field-ref: com.ea.nimble.LogImpl$LogRecord->message:java.lang.String
        // field-ref: com.ea.nimble.LogImpl->m_cache:java.util.ArrayList
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.LogImpl$LogRecord.<init>(com.ea.nimble.LogImpl$1):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.LogImpl.writeLine(int, java.lang.String):void
    }
    private writeLine(int, java.lang.String):void {
        // registers=10, insnsUnits=254, instructions=128, tries=0
        // const-string: "Nimble"
        // const-string: "NIM(%d)"
        // const-string: "NIM_FATAL"
        // const-string: "NIM_ERROR"
        // const-string: "NIM_WARN"
        // const-string: "NIM_INFO"
        // const-string: "NIM_DEBUG"
        // const-string: "NIM_VERBOSE"
        // const-string: "NIM_ALL"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.AssertionError
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.NimbleConfiguration->INTEGRATION:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.NimbleConfiguration->STAGE:com.ea.nimble.NimbleConfiguration
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.LogImpl.formatLine(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.LogImpl.outputMessageToFile(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    protected connectToCore(com.ea.nimble.BaseCore):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.LogImpl.configure():void
        // invoke: com.ea.nimble.LogImpl.flushCache():void
    }
    protected disconnectFromCore():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_core:com.ea.nimble.BaseCore
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.NimbleLog"
    }
    public getLogFilePath():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_filePath:java.io.File
        // invoke: java.io.File.toString():java.lang.String
    }
    public getThresholdLevel():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_level:int
    }
    public resume():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_guardTimer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.LogImpl->m_guardTimer:com.ea.nimble.Timer
        // invoke: com.ea.nimble.Timer.fire():void
        // invoke: com.ea.nimble.Timer.resume():void
    }
    public setLogCallback(com.ea.nimble.ILog$LogCallback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_callback:com.ea.nimble.ILog$LogCallback
    }
    public setThresholdLevel(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_level:int
    }
    public setup():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.LogImpl.configure():void
    }
    public suspend():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_guardTimer:com.ea.nimble.Timer
        // invoke: com.ea.nimble.Timer.pause():void
    }
    public teardown():void {
        // registers=4, insnsUnits=28, instructions=14, tries=1
        // const-string: "Nimble"
        // const-string: "LOG: Can't close log file"
        // field-ref: com.ea.nimble.LogImpl->m_guardTimer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.LogImpl->m_guardTimer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // field-ref: com.ea.nimble.LogImpl->m_logFileStream:java.io.FileOutputStream
        // invoke: com.ea.nimble.Timer.cancel():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public writeWithSource(int, java.lang.Object, java.lang.String, java.lang.Object[]):void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // const-string: ""
        // type-ref: com.ea.nimble.LogSource
        // type-ref: com.ea.nimble.LogSource
        // invoke: com.ea.nimble.LogSource.getLogSourceTitle():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.ea.nimble.LogImpl.writeWithTitle(int, java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public writeWithTitle(int, java.lang.String, java.lang.String, java.lang.Object[]):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.ea.nimble.LogImpl->m_level:int
        // field-ref: com.ea.nimble.LogImpl->m_callback:com.ea.nimble.ILog$LogCallback
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.LogImpl.write(int, java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.ILog$LogCallback.callback(int, java.lang.String, java.lang.String):void
    }
}
