package com.google.android.vending.expansion.downloader;
// SourceFile: Helpers.java from classes2.dex
public class Helpers {
    private static final java.util.regex.Pattern CONTENT_DISPOSITION_PATTERN;
    public static final int FS_CANNOT_READ;
    public static final int FS_DOES_NOT_EXIST;
    public static final int FS_READABLE;
    public static java.util.Random sRandom;

    static <clinit>():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "attachment;\\s*filename\\s*=\\s*\"([^\"]*)\""
        // type-ref: java.util.Random
        // field-ref: com.google.android.vending.expansion.downloader.Helpers->sRandom:java.util.Random
        // field-ref: com.google.android.vending.expansion.downloader.Helpers->CONTENT_DISPOSITION_PATTERN:java.util.regex.Pattern
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: java.util.Random.<init>(long):void
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static canWriteOBBFile(android.content.Context):boolean {
        // registers=2, insnsUnits=36, instructions=20, tries=0
        // type-ref: java.io.File
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getSaveFilePath(android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.canWrite():boolean
        // invoke: java.io.File.mkdirs():boolean
    }
    static deleteFile(java.lang.String):void {
        // registers=4, insnsUnits=38, instructions=17, tries=1
        // const-string: "file: '"
        // const-string: "' couldn't be deleted"
        // const-string: "LVLDL"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static doesFileExist(android.content.Context, java.lang.String, long, boolean):boolean {
        // registers=7, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.io.File
        // invoke: com.google.android.vending.expansion.downloader.Helpers.generateSaveFileName(android.content.Context, java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
        // invoke: java.io.File.delete():boolean
    }
    public static generateSaveFileName(android.content.Context, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getSaveFilePath(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getAvailableBytes(java.io.File):long {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // type-ref: android.os.StatFs
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getAvailableBlocks():int
        // invoke: android.os.StatFs.getBlockSize():int
    }
    public static getDownloadProgressPercent(long, long):java.lang.String {
        // registers=7, insnsUnits=36, instructions=18, tries=0
        // const-string: ""
        // const-string: "%"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getDownloadProgressString(long, long):java.lang.String {
        // registers=8, insnsUnits=69, instructions=36, tries=0
        // const-string: ""
        // const-string: "%.2f"
        // const-string: "MB /"
        // const-string: "MB"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getDownloadProgressStringNotification(long, long):java.lang.String {
        // registers=7, insnsUnits=43, instructions=20, tries=0
        // const-string: ""
        // const-string: " ("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloadProgressString(long, long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloadProgressPercent(long, long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getDownloaderStringResourceIDFromState(int):int {
        // registers=1, insnsUnits=100, instructions=39, tries=0
        // field-ref: com.android.vending.expansion.downloader.R$string->state_unknown:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_failed_cancelled:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_failed_sdcard_full:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_failed_fetching_url:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_failed_unlicensed:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_sdcard_unavailable:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_network_setup_failure:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_roaming:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_wifi_unavailable:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_wifi_disabled:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_wifi_unavailable:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_wifi_disabled:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_by_request:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_paused_network_unavailable:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_completed:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_downloading:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_connecting:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_fetching_url:int
        // field-ref: com.android.vending.expansion.downloader.R$string->state_idle:int
    }
    public static getExpansionAPKFileName(android.content.Context, boolean, int):java.lang.String {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "main."
        // const-string: "patch."
        // const-string: "."
        // const-string: ".obb"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getFileStatus(android.content.Context, java.lang.String):int {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // type-ref: java.io.File
        // invoke: com.google.android.vending.expansion.downloader.Helpers.generateSaveFileName(android.content.Context, java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.canRead():boolean
    }
    public static getFilesystemRoot(java.lang.String):java.io.File {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // const-string: "Cannot determine filesystem root for "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.Environment.getDownloadCacheDirectory():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getSaveFilePath(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=48, instructions=23, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.vending.expansion.downloader.Constants->EXP_PATH:java.lang.String
        // invoke: android.content.Context.getObbDir():java.io.File
        // invoke: java.io.File.toString():java.lang.String
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getSpeedString(float):java.lang.String {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // const-string: "%.2f"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static getTimeRemaining(long):java.lang.String {
        // registers=6, insnsUnits=50, instructions=25, tries=0
        // const-string: "HH:mm"
        // const-string: "mm:ss"
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Date
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getRawOffset():int
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
    }
    public static isExternalMediaMounted():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // const-string: "mounted"
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isFilenameValid(java.lang.String):boolean {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // const-string: "/+"
        // const-string: "/"
        // invoke: java.lang.String.replaceFirst(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.os.Environment.getDownloadCacheDirectory():java.io.File
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.io.File.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    static parseContentDisposition(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=20, instructions=12, tries=1
        // field-ref: com.google.android.vending.expansion.downloader.Helpers->CONTENT_DISPOSITION_PATTERN:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
    }
}
