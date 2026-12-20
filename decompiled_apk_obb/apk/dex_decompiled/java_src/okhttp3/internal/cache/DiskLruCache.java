package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes.dex
public final class DiskLruCache implements java.io.Closeable, java.io.Flushable {
    static final boolean $assertionsDisabled;
    static final long ANY_SEQUENCE_NUMBER;
    private static final java.lang.String CLEAN;
    private static final java.lang.String DIRTY;
    static final java.lang.String JOURNAL_FILE;
    static final java.lang.String JOURNAL_FILE_BACKUP;
    static final java.lang.String JOURNAL_FILE_TEMP;
    static final java.util.regex.Pattern LEGAL_KEY_PATTERN;
    static final java.lang.String MAGIC;
    private static final java.lang.String READ;
    private static final java.lang.String REMOVE;
    static final java.lang.String VERSION_1;
    private final int appVersion;
    private final java.lang.Runnable cleanupRunnable;
    boolean closed;
    final java.io.File directory;
    private final java.util.concurrent.Executor executor;
    final okhttp3.internal.io.FileSystem fileSystem;
    boolean hasJournalErrors;
    boolean initialized;
    private final java.io.File journalFile;
    private final java.io.File journalFileBackup;
    private final java.io.File journalFileTmp;
    okio.BufferedSink journalWriter;
    final java.util.LinkedHashMap lruEntries;
    private long maxSize;
    boolean mostRecentRebuildFailed;
    boolean mostRecentTrimFailed;
    private long nextSequenceNumber;
    int redundantOpCount;
    private long size;
    final int valueCount;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "[a-z0-9_-]{1,120}"
        // field-ref: okhttp3.internal.cache.DiskLruCache->LEGAL_KEY_PATTERN:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    <init>(okhttp3.internal.io.FileSystem, java.io.File, int, int, long, java.util.concurrent.Executor):void {
        // registers=14, insnsUnits=67, instructions=32, tries=0
        // const-string: "journal"
        // const-string: "journal.tmp"
        // const-string: "journal.bkp"
        // type-ref: java.util.LinkedHashMap
        // type-ref: okhttp3.internal.cache.DiskLruCache$1
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->nextSequenceNumber:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->cleanupRunnable:java.lang.Runnable
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->directory:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->appVersion:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileTmp:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileBackup:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->maxSize:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashMap.<init>(int, float, boolean):void
        // invoke: okhttp3.internal.cache.DiskLruCache$1.<init>(okhttp3.internal.cache.DiskLruCache):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    private checkNotClosed():void {
        // registers=3, insnsUnits=20, instructions=13, tries=2
        // const-string: "cache is closed"
        // type-ref: java.lang.IllegalStateException
        // invoke: okhttp3.internal.cache.DiskLruCache.isClosed():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static create(okhttp3.internal.io.FileSystem, java.io.File, int, int, long):okhttp3.internal.cache.DiskLruCache {
        // registers=16, insnsUnits=60, instructions=34, tries=0
        // const-string: "OkHttp DiskLruCache"
        // const-string: "valueCount <= 0"
        // const-string: "maxSize <= 0"
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: okhttp3.internal.cache.DiskLruCache
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: okhttp3.internal.Util.threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: okhttp3.internal.cache.DiskLruCache.<init>(okhttp3.internal.io.FileSystem, java.io.File, int, int, long, java.util.concurrent.Executor):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private newJournalWriter():okio.BufferedSink {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: okhttp3.internal.cache.DiskLruCache$2
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // invoke: okhttp3.internal.io.FileSystem.appendingSink(java.io.File):okio.Sink
        // invoke: okhttp3.internal.cache.DiskLruCache$2.<init>(okhttp3.internal.cache.DiskLruCache, okio.Sink):void
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
    }
    private processJournal():void {
        // registers=9, insnsUnits=83, instructions=43, tries=0
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileTmp:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->cleanFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->dirtyFiles:java.io.File[]
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
        // invoke: java.util.LinkedHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
        // invoke: java.util.Iterator.remove():void
    }
    private readJournal():void {
        // registers=10, insnsUnits=175, instructions=85, tries=4
        // const-string: ", "
        // const-string: "libcore.io.DiskLruCache"
        // const-string: "1"
        // const-string: ""
        // const-string: "unexpected journal header: ["
        // const-string: "]"
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->appVersion:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // invoke: okhttp3.internal.io.FileSystem.source(java.io.File):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.internal.cache.DiskLruCache.readJournalLine(java.lang.String):void
        // invoke: java.util.LinkedHashMap.size():int
        // invoke: okio.BufferedSource.exhausted():boolean
        // invoke: okhttp3.internal.cache.DiskLruCache.rebuildJournal():void
        // invoke: okhttp3.internal.cache.DiskLruCache.newJournalWriter():okio.BufferedSink
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    private readJournalLine(java.lang.String):void {
        // registers=9, insnsUnits=174, instructions=87, tries=0
        // const-string: "unexpected journal line: "
        // const-string: "REMOVE"
        // const-string: "CLEAN"
        // const-string: " "
        // const-string: "DIRTY"
        // const-string: "READ"
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // type-ref: okhttp3.internal.cache.DiskLruCache$Editor
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.util.LinkedHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.LinkedHashMap.get(java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.<init>(okhttp3.internal.cache.DiskLruCache, java.lang.String):void
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.setLengths(java.lang.String[]):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.<init>(okhttp3.internal.cache.DiskLruCache, okhttp3.internal.cache.DiskLruCache$Entry):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private validateKey(java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "keys must match regex [a-z0-9_-]{1,120}: \""
        // const-string: "\""
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.cache.DiskLruCache->LEGAL_KEY_PATTERN:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=7, insnsUnits=73, instructions=43, tries=2
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry[]
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->initialized:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
        // invoke: java.util.LinkedHashMap.values():java.util.Collection
        // invoke: java.util.LinkedHashMap.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.abort():void
        // invoke: okhttp3.internal.cache.DiskLruCache.trimToSize():void
        // invoke: okio.BufferedSink.close():void
    }
    completeEdit(okhttp3.internal.cache.DiskLruCache$Editor, boolean):void {
        // registers=12, insnsUnits=256, instructions=131, tries=3
        // const-string: "Newly created entry didn't create value for index "
        // const-string: "CLEAN"
        // const-string: "REMOVE"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->written:boolean[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->dirtyFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->dirtyFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->cleanFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->nextSequenceNumber:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->nextSequenceNumber:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->sequenceNumber:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->maxSize:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->executor:java.util.concurrent.Executor
        // field-ref: okhttp3.internal.cache.DiskLruCache->cleanupRunnable:java.lang.Runnable
        // invoke: okhttp3.internal.io.FileSystem.exists(java.io.File):boolean
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.abort():void
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.abort():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.io.FileSystem.exists(java.io.File):boolean
        // invoke: okhttp3.internal.io.FileSystem.rename(java.io.File, java.io.File):void
        // invoke: okhttp3.internal.io.FileSystem.size(java.io.File):long
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.writeLengths(okio.BufferedSink):void
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: java.util.LinkedHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: okhttp3.internal.cache.DiskLruCache.journalRebuildRequired():boolean
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public delete():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->directory:java.io.File
        // invoke: okhttp3.internal.cache.DiskLruCache.close():void
        // invoke: okhttp3.internal.io.FileSystem.deleteContents(java.io.File):void
    }
    public edit(java.lang.String):okhttp3.internal.cache.DiskLruCache$Editor {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: okhttp3.internal.cache.DiskLruCache.edit(java.lang.String, long):okhttp3.internal.cache.DiskLruCache$Editor
    }
    edit(java.lang.String, long):okhttp3.internal.cache.DiskLruCache$Editor {
        // registers=9, insnsUnits=119, instructions=63, tries=5
        // const-string: "DIRTY"
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // type-ref: okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->sequenceNumber:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentTrimFailed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentRebuildFailed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->hasJournalErrors:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache->executor:java.util.concurrent.Executor
        // field-ref: okhttp3.internal.cache.DiskLruCache->cleanupRunnable:java.lang.Runnable
        // invoke: okhttp3.internal.cache.DiskLruCache.initialize():void
        // invoke: okhttp3.internal.cache.DiskLruCache.checkNotClosed():void
        // invoke: okhttp3.internal.cache.DiskLruCache.validateKey(java.lang.String):void
        // invoke: java.util.LinkedHashMap.get(java.lang.Object):java.lang.Object
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.<init>(okhttp3.internal.cache.DiskLruCache, java.lang.String):void
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.<init>(okhttp3.internal.cache.DiskLruCache, okhttp3.internal.cache.DiskLruCache$Entry):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public evictAll():void {
        // registers=6, insnsUnits=46, instructions=28, tries=1
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry[]
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentTrimFailed:boolean
        // invoke: okhttp3.internal.cache.DiskLruCache.initialize():void
        // invoke: java.util.LinkedHashMap.values():java.util.Collection
        // invoke: java.util.LinkedHashMap.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: okhttp3.internal.cache.DiskLruCache.removeEntry(okhttp3.internal.cache.DiskLruCache$Entry):boolean
    }
    public flush():void {
        // registers=2, insnsUnits=23, instructions=14, tries=2
        // field-ref: okhttp3.internal.cache.DiskLruCache->initialized:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // invoke: okhttp3.internal.cache.DiskLruCache.checkNotClosed():void
        // invoke: okhttp3.internal.cache.DiskLruCache.trimToSize():void
        // invoke: okio.BufferedSink.flush():void
    }
    public get(java.lang.String):okhttp3.internal.cache.DiskLruCache$Snapshot {
        // registers=5, insnsUnits=83, instructions=45, tries=2
        // const-string: "READ"
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->executor:java.util.concurrent.Executor
        // field-ref: okhttp3.internal.cache.DiskLruCache->cleanupRunnable:java.lang.Runnable
        // invoke: okhttp3.internal.cache.DiskLruCache.initialize():void
        // invoke: okhttp3.internal.cache.DiskLruCache.checkNotClosed():void
        // invoke: okhttp3.internal.cache.DiskLruCache.validateKey(java.lang.String):void
        // invoke: java.util.LinkedHashMap.get(java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.snapshot():okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.internal.cache.DiskLruCache.journalRebuildRequired():boolean
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public getDirectory():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache->directory:java.io.File
    }
    public getMaxSize():long {
        // registers=3, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.cache.DiskLruCache->maxSize:long
    }
    public initialize():void {
        // registers=7, insnsUnits=131, instructions=68, tries=6
        // const-string: "DiskLruCache "
        // const-string: " is corrupt: "
        // const-string: ", removing"
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.cache.DiskLruCache->initialized:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileBackup:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileBackup:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileBackup:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->initialized:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->directory:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->initialized:boolean
        // invoke: okhttp3.internal.io.FileSystem.exists(java.io.File):boolean
        // invoke: okhttp3.internal.io.FileSystem.exists(java.io.File):boolean
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
        // invoke: okhttp3.internal.io.FileSystem.rename(java.io.File, java.io.File):void
        // invoke: okhttp3.internal.io.FileSystem.exists(java.io.File):boolean
        // invoke: okhttp3.internal.cache.DiskLruCache.readJournal():void
        // invoke: okhttp3.internal.cache.DiskLruCache.processJournal():void
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.platform.Platform.log(int, java.lang.String, java.lang.Throwable):void
        // invoke: okhttp3.internal.cache.DiskLruCache.delete():void
        // invoke: okhttp3.internal.cache.DiskLruCache.rebuildJournal():void
    }
    public isClosed():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
    }
    journalRebuildRequired():boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // invoke: java.util.LinkedHashMap.size():int
    }
    rebuildJournal():void {
        // registers=7, insnsUnits=191, instructions=94, tries=4
        // const-string: "libcore.io.DiskLruCache"
        // const-string: "1"
        // const-string: "DIRTY"
        // const-string: "CLEAN"
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileTmp:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->appVersion:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileBackup:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileTmp:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFile:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalFileBackup:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache->hasJournalErrors:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentRebuildFailed:boolean
        // invoke: okio.BufferedSink.close():void
        // invoke: okhttp3.internal.io.FileSystem.sink(java.io.File):okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: java.util.LinkedHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.writeLengths(okio.BufferedSink):void
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.close():void
        // invoke: okhttp3.internal.io.FileSystem.exists(java.io.File):boolean
        // invoke: okhttp3.internal.io.FileSystem.rename(java.io.File, java.io.File):void
        // invoke: okhttp3.internal.io.FileSystem.rename(java.io.File, java.io.File):void
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
        // invoke: okhttp3.internal.cache.DiskLruCache.newJournalWriter():okio.BufferedSink
        // invoke: okio.BufferedSink.close():void
    }
    public remove(java.lang.String):boolean {
        // registers=8, insnsUnits=44, instructions=25, tries=2
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->maxSize:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentTrimFailed:boolean
        // invoke: okhttp3.internal.cache.DiskLruCache.initialize():void
        // invoke: okhttp3.internal.cache.DiskLruCache.checkNotClosed():void
        // invoke: okhttp3.internal.cache.DiskLruCache.validateKey(java.lang.String):void
        // invoke: java.util.LinkedHashMap.get(java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache.removeEntry(okhttp3.internal.cache.DiskLruCache$Entry):boolean
    }
    removeEntry(okhttp3.internal.cache.DiskLruCache$Entry):boolean {
        // registers=8, insnsUnits=93, instructions=47, tries=0
        // const-string: "REMOVE"
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->cleanFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache->executor:java.util.concurrent.Executor
        // field-ref: okhttp3.internal.cache.DiskLruCache->cleanupRunnable:java.lang.Runnable
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.detach():void
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: java.util.LinkedHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache.journalRebuildRequired():boolean
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public setMaxSize(long):void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // field-ref: okhttp3.internal.cache.DiskLruCache->maxSize:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->initialized:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->executor:java.util.concurrent.Executor
        // field-ref: okhttp3.internal.cache.DiskLruCache->cleanupRunnable:java.lang.Runnable
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public size():long {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // invoke: okhttp3.internal.cache.DiskLruCache.initialize():void
    }
    public snapshots():java.util.Iterator {
        // registers=2, insnsUnits=14, instructions=9, tries=1
        // type-ref: okhttp3.internal.cache.DiskLruCache$3
        // invoke: okhttp3.internal.cache.DiskLruCache.initialize():void
        // invoke: okhttp3.internal.cache.DiskLruCache$3.<init>(okhttp3.internal.cache.DiskLruCache):void
    }
    trimToSize():void {
        // registers=6, insnsUnits=32, instructions=17, tries=0
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache->size:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->maxSize:long
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentTrimFailed:boolean
        // invoke: java.util.LinkedHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache.removeEntry(okhttp3.internal.cache.DiskLruCache$Entry):boolean
    }
}
