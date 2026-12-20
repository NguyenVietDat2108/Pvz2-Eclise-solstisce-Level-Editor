package androidx.multidex;
// SourceFile: ZipUtil.java from classes.dex
final class ZipUtil {
    private static final int BUFFER_SIZE;
    private static final int ENDHDR;
    private static final int ENDSIG;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static computeCrcOfCentralDir(java.io.RandomAccessFile, androidx.multidex.ZipUtil$CentralDirectory):long {
        // registers=11, insnsUnits=58, instructions=32, tries=0
        // type-ref: java.util.zip.CRC32
        // type-ref: byte[]
        // field-ref: androidx.multidex.ZipUtil$CentralDirectory->size:long
        // field-ref: androidx.multidex.ZipUtil$CentralDirectory->offset:long
        // invoke: java.util.zip.CRC32.<init>():void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.RandomAccessFile.read(byte[], int, int):int
        // invoke: java.util.zip.CRC32.update(byte[], int, int):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.RandomAccessFile.read(byte[], int, int):int
        // invoke: java.util.zip.CRC32.getValue():long
    }
    static findCentralDirectory(java.io.RandomAccessFile):androidx.multidex.ZipUtil$CentralDirectory {
        // registers=8, insnsUnits=133, instructions=66, tries=0
        // const-string: "End Of Central Directory signature not found"
        // const-string: "File too short to be a zip file: "
        // type-ref: androidx.multidex.ZipUtil$CentralDirectory
        // type-ref: java.util.zip.ZipException
        // type-ref: java.util.zip.ZipException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.ZipUtil$CentralDirectory->size:long
        // field-ref: androidx.multidex.ZipUtil$CentralDirectory->offset:long
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: java.lang.Integer.reverseBytes(int):int
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.readInt():int
        // invoke: java.io.RandomAccessFile.skipBytes(int):int
        // invoke: java.io.RandomAccessFile.skipBytes(int):int
        // invoke: java.io.RandomAccessFile.skipBytes(int):int
        // invoke: java.io.RandomAccessFile.skipBytes(int):int
        // invoke: androidx.multidex.ZipUtil$CentralDirectory.<init>():void
        // invoke: java.io.RandomAccessFile.readInt():int
        // invoke: java.lang.Integer.reverseBytes(int):int
        // invoke: java.io.RandomAccessFile.readInt():int
        // invoke: java.lang.Integer.reverseBytes(int):int
        // invoke: java.util.zip.ZipException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.zip.ZipException.<init>(java.lang.String):void
    }
    static getZipCrc(java.io.File):long {
        // registers=4, insnsUnits=24, instructions=12, tries=1
        // const-string: "r"
        // type-ref: java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.<init>(java.io.File, java.lang.String):void
        // invoke: androidx.multidex.ZipUtil.findCentralDirectory(java.io.RandomAccessFile):androidx.multidex.ZipUtil$CentralDirectory
        // invoke: androidx.multidex.ZipUtil.computeCrcOfCentralDir(java.io.RandomAccessFile, androidx.multidex.ZipUtil$CentralDirectory):long
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: java.io.RandomAccessFile.close():void
    }
}
