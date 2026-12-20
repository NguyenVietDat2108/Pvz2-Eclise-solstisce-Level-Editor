package androidx.core.util;
// SourceFile: AtomicFile.java from classes.dex
public class AtomicFile {
    private static final java.lang.String LOG_TAG;
    private final java.io.File mBaseName;
    private final java.io.File mLegacyBackupName;
    private final java.io.File mNewName;

    public <init>(java.io.File):void {
        // registers=5, insnsUnits=62, instructions=27, tries=0
        // const-string: ".new"
        // const-string: ".bak"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mLegacyBackupName:java.io.File
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    private static rename(java.io.File, java.io.File):void {
        // registers=5, insnsUnits=69, instructions=30, tries=0
        // const-string: "AtomicFile"
        // const-string: "Failed to delete file which is a directory "
        // const-string: "Failed to rename "
        // const-string: " to "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static sync(java.io.FileOutputStream):boolean {
        // registers=1, insnsUnits=11, instructions=7, tries=1
        // invoke: java.io.FileOutputStream.getFD():java.io.FileDescriptor
        // invoke: java.io.FileDescriptor.sync():void
    }
    public delete():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mLegacyBackupName:java.io.File
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
    }
    public failWrite(java.io.FileOutputStream):void {
        // registers=4, insnsUnits=57, instructions=27, tries=1
        // const-string: "AtomicFile"
        // const-string: "Failed to sync file output stream"
        // const-string: "Failed to close file output stream"
        // const-string: "Failed to delete new file "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // invoke: androidx.core.util.AtomicFile.sync(java.io.FileOutputStream):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.io.FileOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public finishWrite(java.io.FileOutputStream):void {
        // registers=4, insnsUnits=34, instructions=17, tries=1
        // const-string: "AtomicFile"
        // const-string: "Failed to sync file output stream"
        // const-string: "Failed to close file output stream"
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
        // invoke: androidx.core.util.AtomicFile.sync(java.io.FileOutputStream):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.io.FileOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.util.AtomicFile.rename(java.io.File, java.io.File):void
    }
    public getBaseFile():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
    }
    public openRead():java.io.FileInputStream {
        // registers=3, insnsUnits=71, instructions=33, tries=0
        // const-string: "Failed to delete outdated new file "
        // const-string: "AtomicFile"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileInputStream
        // field-ref: androidx.core.util.AtomicFile->mLegacyBackupName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mLegacyBackupName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: androidx.core.util.AtomicFile.rename(java.io.File, java.io.File):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
    }
    public readFully():byte[] {
        // registers=7, insnsUnits=48, instructions=30, tries=2
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: androidx.core.util.AtomicFile.openRead():java.io.FileInputStream
        // invoke: java.io.FileInputStream.available():int
        // invoke: java.io.FileInputStream.read(byte[], int, int):int
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.available():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.io.FileInputStream.close():void
    }
    public startWrite():java.io.FileOutputStream {
        // registers=5, insnsUnits=95, instructions=45, tries=2
        // const-string: "Failed to create new file "
        // const-string: "Failed to create directory for "
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.util.AtomicFile->mLegacyBackupName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mLegacyBackupName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mBaseName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // field-ref: androidx.core.util.AtomicFile->mNewName:java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: androidx.core.util.AtomicFile.rename(java.io.File, java.io.File):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
