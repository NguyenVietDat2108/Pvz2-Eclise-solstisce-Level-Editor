package com.google.firebase.crashlytics.internal.log;
// SourceFile: QueueFile.java from classes2.dex
class QueueFile implements java.io.Closeable {
    static final int HEADER_LENGTH;
    private static final int INITIAL_LENGTH;
    private static final java.util.logging.Logger LOGGER;
    private final byte[] buffer;
    private int elementCount;
    int fileLength;
    private com.google.firebase.crashlytics.internal.log.QueueFile$Element first;
    private com.google.firebase.crashlytics.internal.log.QueueFile$Element last;
    private final java.io.RandomAccessFile raf;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->LOGGER:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    public <init>(java.io.File):void {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // type-ref: byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: java.lang.Object.<init>():void
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.initialize(java.io.File):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.open(java.io.File):java.io.RandomAccessFile
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readHeader():void
    }
    <init>(java.io.RandomAccessFile):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readHeader():void
    }
    static access$100(com.google.firebase.crashlytics.internal.log.QueueFile, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.wrapPosition(int):int
    }
    static access$200(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.nonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    static access$300(com.google.firebase.crashlytics.internal.log.QueueFile, int, byte[], int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.ringRead(int, byte[], int, int):void
    }
    static access$400(com.google.firebase.crashlytics.internal.log.QueueFile):java.io.RandomAccessFile {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
    }
    private expandIfNecessary(int):void {
        // registers=12, insnsUnits=132, instructions=69, tries=0
        // const-string: "Copied insufficient number of bytes!"
        // type-ref: java.lang.AssertionError
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.remainingBytes():int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.setLength(int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.wrapPosition(int):int
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.position(long):java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.transferTo(long, long, java.nio.channels.WritableByteChannel):long
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeHeader(int, int, int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$Element.<init>(int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeHeader(int, int, int, int):void
    }
    private static initialize(java.io.File):void {
        // registers=7, insnsUnits=90, instructions=44, tries=1
        // const-string: ".tmp"
        // const-string: "Rename failed!"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // type-ref: int[]
        // type-ref: java.io.IOException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.open(java.io.File):java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.setLength(long):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeInts(byte[], int[]):void
        // invoke: java.io.RandomAccessFile.write(byte[]):void
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.RandomAccessFile.close():void
    }
    private static nonNull(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    private static open(java.io.File):java.io.RandomAccessFile {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "rwd"
        // type-ref: java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.<init>(java.io.File, java.lang.String):void
    }
    private readElement(int):com.google.firebase.crashlytics.internal.log.QueueFile$Element {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->NULL:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.readInt():int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$Element.<init>(int, int):void
    }
    private readHeader():void {
        // registers=6, insnsUnits=111, instructions=54, tries=0
        // const-string: "File is truncated. Expected length: "
        // const-string: ", Actual length: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.readFully(byte[]):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readInt(byte[], int):int
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readInt(byte[], int):int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readInt(byte[], int):int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readInt(byte[], int):int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readElement(int):com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readElement(int):com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private static readInt(byte[], int):int {
        // registers=4, insnsUnits=32, instructions=18, tries=0
    }
    private remainingBytes():int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.usedBytes():int
    }
    private ringRead(int, byte[], int, int):void {
        // registers=9, insnsUnits=49, instructions=25, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.wrapPosition(int):int
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.readFully(byte[], int, int):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.readFully(byte[], int, int):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.readFully(byte[], int, int):void
    }
    private ringWrite(int, byte[], int, int):void {
        // registers=9, insnsUnits=49, instructions=25, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.wrapPosition(int):int
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.write(byte[], int, int):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.write(byte[], int, int):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.write(byte[], int, int):void
    }
    private setLength(int):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.setLength(long):void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.force(boolean):void
    }
    private wrapPosition(int):int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
    }
    private writeHeader(int, int, int, int):void {
        // registers=8, insnsUnits=35, instructions=19, tries=0
        // type-ref: int[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeInts(byte[], int[]):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.write(byte[]):void
    }
    private static writeInt(byte[], int, int):void {
        // registers=5, insnsUnits=25, instructions=15, tries=0
    }
    private static writeInts(byte[], int[]):void {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeInt(byte[], int, int):void
    }
    public add(byte[]):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.add(byte[], int, int):void
    }
    public add(byte[], int, int):void {
        // registers=10, insnsUnits=108, instructions=58, tries=2
        // const-string: "buffer"
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.nonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.expandIfNecessary(int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.wrapPosition(int):int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$Element.<init>(int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeInt(byte[], int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.ringWrite(int, byte[], int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.ringWrite(int, byte[], int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeHeader(int, int, int, int):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
    public clear():void {
        // registers=3, insnsUnits=31, instructions=18, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->NULL:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->NULL:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeHeader(int, int, int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.setLength(int):void
    }
    public close():void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->raf:java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.close():void
    }
    public forEach(com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader):void {
        // registers=6, insnsUnits=46, instructions=28, tries=1
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readElement(int):com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream.<init>(com.google.firebase.crashlytics.internal.log.QueueFile, com.google.firebase.crashlytics.internal.log.QueueFile$Element, com.google.firebase.crashlytics.internal.log.QueueFile$1):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader.read(java.io.InputStream, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.wrapPosition(int):int
    }
    public hasSpaceFor(int, int):boolean {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.usedBytes():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=13, instructions=11, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
    }
    public peek(com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader):void {
        // registers=5, insnsUnits=25, instructions=15, tries=1
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream.<init>(com.google.firebase.crashlytics.internal.log.QueueFile, com.google.firebase.crashlytics.internal.log.QueueFile$Element, com.google.firebase.crashlytics.internal.log.QueueFile$1):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader.read(java.io.InputStream, int):void
    }
    public peek():byte[] {
        // registers=5, insnsUnits=31, instructions=20, tries=2
        // type-ref: byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.ringRead(int, byte[], int, int):void
    }
    public remove():void {
        // registers=7, insnsUnits=78, instructions=44, tries=2
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->buffer:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.clear():void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.wrapPosition(int):int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.ringRead(int, byte[], int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.readInt(byte[], int):int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.writeHeader(int, int, int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$Element.<init>(int, int):void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public size():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
    }
    public toString():java.lang.String {
        // registers=6, insnsUnits=95, instructions=41, tries=1
        // const-string: "fileLength="
        // const-string: ", size="
        // const-string: ", first="
        // const-string: ", last="
        // const-string: ", element lengths=["
        // const-string: "read error"
        // const-string: "]]"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->LOGGER:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$1.<init>(com.google.firebase.crashlytics.internal.log.QueueFile, java.lang.StringBuilder):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.forEach(com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader):void
        // invoke: java.util.logging.Logger.log(java.util.logging.Level, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public usedBytes():int {
        // registers=4, insnsUnits=55, instructions=32, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->elementCount:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->last:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->fileLength:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile->first:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
    }
}
