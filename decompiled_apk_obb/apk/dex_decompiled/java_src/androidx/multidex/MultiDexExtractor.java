package androidx.multidex;
// SourceFile: MultiDexExtractor.java from classes.dex
final class MultiDexExtractor implements java.io.Closeable {
    private static final int BUFFER_SIZE;
    private static final java.lang.String DEX_PREFIX;
    static final java.lang.String DEX_SUFFIX;
    private static final java.lang.String EXTRACTED_NAME_EXT;
    static final java.lang.String EXTRACTED_SUFFIX;
    private static final java.lang.String KEY_CRC;
    private static final java.lang.String KEY_DEX_CRC;
    private static final java.lang.String KEY_DEX_NUMBER;
    private static final java.lang.String KEY_DEX_TIME;
    private static final java.lang.String KEY_TIME_STAMP;
    private static final java.lang.String LOCK_FILENAME;
    private static final int MAX_EXTRACT_ATTEMPTS;
    private static final long NO_VALUE;
    private static final java.lang.String PREFS_FILE;
    private static final java.lang.String TAG;
    private final java.nio.channels.FileLock cacheLock;
    private final java.io.File dexDir;
    private final java.nio.channels.FileChannel lockChannel;
    private final java.io.RandomAccessFile lockRaf;
    private final java.io.File sourceApk;
    private final long sourceCrc;

    <init>(java.io.File, java.io.File):void {
        // registers=7, insnsUnits=155, instructions=74, tries=3
        // const-string: "MultiDexExtractor("
        // const-string: ", "
        // const-string: ")"
        // const-string: "MultiDex"
        // const-string: "MultiDex.lock"
        // const-string: "rw"
        // const-string: "Blocking on lock "
        // const-string: " locked"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.RandomAccessFile
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->dexDir:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->sourceCrc:long
        // field-ref: androidx.multidex.MultiDexExtractor->lockRaf:java.io.RandomAccessFile
        // field-ref: androidx.multidex.MultiDexExtractor->lockChannel:java.nio.channels.FileChannel
        // field-ref: androidx.multidex.MultiDexExtractor->cacheLock:java.nio.channels.FileLock
        // field-ref: androidx.multidex.MultiDexExtractor->lockChannel:java.nio.channels.FileChannel
        // field-ref: androidx.multidex.MultiDexExtractor->lockRaf:java.io.RandomAccessFile
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDexExtractor.getZipCrc(java.io.File):long
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.RandomAccessFile.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.nio.channels.FileChannel.lock():java.nio.channels.FileLock
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDexExtractor.closeQuietly(java.io.Closeable):void
        // invoke: androidx.multidex.MultiDexExtractor.closeQuietly(java.io.Closeable):void
    }
    private clearDexDir():void {
        // registers=9, insnsUnits=148, instructions=67, tries=0
        // const-string: "MultiDex"
        // const-string: "Failed to list secondary dex dir content ("
        // const-string: ")."
        // const-string: "Trying to delete old file "
        // const-string: " of size "
        // const-string: "Failed to delete old file "
        // const-string: "Deleted old file "
        // type-ref: androidx.multidex.MultiDexExtractor$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.MultiDexExtractor->dexDir:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->dexDir:java.io.File
        // invoke: androidx.multidex.MultiDexExtractor$1.<init>(androidx.multidex.MultiDexExtractor):void
        // invoke: java.io.File.listFiles(java.io.FileFilter):java.io.File[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    private static closeQuietly(java.io.Closeable):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "MultiDex"
        // const-string: "Failed to close resource"
        // invoke: java.io.Closeable.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static extract(java.util.zip.ZipFile, java.util.zip.ZipEntry, java.io.File, java.lang.String):void {
        // registers=9, insnsUnits=261, instructions=117, tries=4
        // const-string: "tmp-"
        // const-string: ".zip"
        // const-string: "Extracting "
        // const-string: "MultiDex"
        // const-string: "classes.dex"
        // const-string: "Renaming to "
        // const-string: "Failed to rename \""
        // const-string: "\" to \""
        // const-string: "\""
        // const-string: "Failed to mark readonly \""
        // const-string: "\" (tmp of \""
        // const-string: "\")"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.zip.ZipOutputStream
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.util.zip.ZipEntry
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.zip.ZipFile.getInputStream(java.util.zip.ZipEntry):java.io.InputStream
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.util.zip.ZipOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.util.zip.ZipEntry.<init>(java.lang.String):void
        // invoke: java.util.zip.ZipEntry.getTime():long
        // invoke: java.util.zip.ZipEntry.setTime(long):void
        // invoke: java.util.zip.ZipOutputStream.putNextEntry(java.util.zip.ZipEntry):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.util.zip.ZipOutputStream.write(byte[], int, int):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.util.zip.ZipOutputStream.closeEntry():void
        // invoke: java.util.zip.ZipOutputStream.close():void
        // invoke: java.io.File.setReadOnly():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: androidx.multidex.MultiDexExtractor.closeQuietly(java.io.Closeable):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.util.zip.ZipOutputStream.close():void
        // invoke: androidx.multidex.MultiDexExtractor.closeQuietly(java.io.Closeable):void
        // invoke: java.io.File.delete():boolean
    }
    private static getMultiDexPreferences(android.content.Context):android.content.SharedPreferences {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // const-string: "multidex.version"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    private static getTimeStamp(java.io.File):long {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // invoke: java.io.File.lastModified():long
    }
    private static getZipCrc(java.io.File):long {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // invoke: androidx.multidex.ZipUtil.getZipCrc(java.io.File):long
    }
    private static isModified(android.content.Context, java.io.File, long, java.lang.String):boolean {
        // registers=12, insnsUnits=65, instructions=32, tries=0
        // const-string: "timestamp"
        // const-string: "crc"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.multidex.MultiDexExtractor.getMultiDexPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: androidx.multidex.MultiDexExtractor.getTimeStamp(java.io.File):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    private loadExistingExtractions(android.content.Context, java.lang.String):java.util.List {
        // registers=19, insnsUnits=283, instructions=125, tries=0
        // const-string: "MultiDex"
        // const-string: "loading existing secondary dex files"
        // const-string: ".classes"
        // const-string: "dex.number"
        // const-string: ".zip"
        // const-string: "dex.crc."
        // const-string: "dex.time."
        // const-string: "Invalid extracted dex: "
        // const-string: " (key \""
        // const-string: "\"), expected modification time: "
        // const-string: ", modification time: "
        // const-string: ", expected crc: "
        // const-string: ", file crc: "
        // const-string: "Missing extracted secondary dex file '"
        // const-string: "'"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.multidex.MultiDexExtractor$ExtractedDex
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->dexDir:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor$ExtractedDex->crc:long
        // field-ref: androidx.multidex.MultiDexExtractor$ExtractedDex->crc:long
        // field-ref: androidx.multidex.MultiDexExtractor$ExtractedDex->crc:long
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.multidex.MultiDexExtractor.getMultiDexPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.<init>(java.io.File, java.lang.String):void
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.isFile():boolean
        // invoke: androidx.multidex.MultiDexExtractor.getZipCrc(java.io.File):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.lastModified():long
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private performExtractions():java.util.List {
        // registers=18, insnsUnits=371, instructions=170, tries=5
        // const-string: ".dex"
        // const-string: "Failed to close resource"
        // const-string: "classes"
        // const-string: "MultiDex"
        // const-string: ".classes"
        // const-string: ".zip"
        // const-string: "Extraction is needed for file "
        // const-string: "Failed to read crc from "
        // const-string: "Extraction "
        // const-string: "succeeded"
        // const-string: "failed"
        // const-string: " '"
        // const-string: "': length "
        // const-string: " - crc: "
        // const-string: "Failed to delete corrupted secondary dex '"
        // const-string: "'"
        // const-string: "Could not create zip file "
        // const-string: " for secondary dex ("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.util.zip.ZipFile
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.multidex.MultiDexExtractor$ExtractedDex
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->dexDir:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor$ExtractedDex->crc:long
        // field-ref: androidx.multidex.MultiDexExtractor$ExtractedDex->crc:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.multidex.MultiDexExtractor.clearDexDir():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.zip.ZipFile.<init>(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.zip.ZipFile.getEntry(java.lang.String):java.util.zip.ZipEntry
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.<init>(java.io.File, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDexExtractor.extract(java.util.zip.ZipFile, java.util.zip.ZipEntry, java.io.File, java.lang.String):void
        // invoke: androidx.multidex.MultiDexExtractor.getZipCrc(java.io.File):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.delete():boolean
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.exists():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.zip.ZipFile.getEntry(java.lang.String):java.util.zip.ZipEntry
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.util.zip.ZipFile.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.zip.ZipFile.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static putStoredApkInfo(android.content.Context, java.lang.String, long, long, java.util.List):void {
        // registers=9, insnsUnits=150, instructions=65, tries=0
        // const-string: "timestamp"
        // const-string: "crc"
        // const-string: "dex.number"
        // const-string: "dex.crc."
        // const-string: "dex.time."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.multidex.MultiDexExtractor$ExtractedDex
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.MultiDexExtractor$ExtractedDex->crc:long
        // invoke: androidx.multidex.MultiDexExtractor.getMultiDexPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.size():int
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.multidex.MultiDexExtractor$ExtractedDex.lastModified():long
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public close():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: androidx.multidex.MultiDexExtractor->cacheLock:java.nio.channels.FileLock
        // field-ref: androidx.multidex.MultiDexExtractor->lockChannel:java.nio.channels.FileChannel
        // field-ref: androidx.multidex.MultiDexExtractor->lockRaf:java.io.RandomAccessFile
        // invoke: java.nio.channels.FileLock.release():void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.io.RandomAccessFile.close():void
    }
    load(android.content.Context, java.lang.String, boolean):java.util.List {
        // registers=13, insnsUnits=167, instructions=80, tries=1
        // const-string: "MultiDexExtractor.load("
        // const-string: ", "
        // const-string: ")"
        // const-string: "MultiDex"
        // const-string: "Failed to reload existing extracted secondary dex files, falling back to fresh extraction"
        // const-string: "Forced extraction must be performed."
        // const-string: "Detected that extraction must be performed."
        // const-string: "load found "
        // const-string: " secondary dex files"
        // const-string: "MultiDexExtractor was closed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->cacheLock:java.nio.channels.FileLock
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->sourceCrc:long
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->sourceCrc:long
        // field-ref: androidx.multidex.MultiDexExtractor->sourceApk:java.io.File
        // field-ref: androidx.multidex.MultiDexExtractor->sourceCrc:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.nio.channels.FileLock.isValid():boolean
        // invoke: androidx.multidex.MultiDexExtractor.isModified(android.content.Context, java.io.File, long, java.lang.String):boolean
        // invoke: androidx.multidex.MultiDexExtractor.loadExistingExtractions(android.content.Context, java.lang.String):java.util.List
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.multidex.MultiDexExtractor.performExtractions():java.util.List
        // invoke: androidx.multidex.MultiDexExtractor.getTimeStamp(java.io.File):long
        // invoke: androidx.multidex.MultiDexExtractor.putStoredApkInfo(android.content.Context, java.lang.String, long, long, java.util.List):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDexExtractor.performExtractions():java.util.List
        // invoke: androidx.multidex.MultiDexExtractor.getTimeStamp(java.io.File):long
        // invoke: androidx.multidex.MultiDexExtractor.putStoredApkInfo(android.content.Context, java.lang.String, long, long, java.util.List):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
