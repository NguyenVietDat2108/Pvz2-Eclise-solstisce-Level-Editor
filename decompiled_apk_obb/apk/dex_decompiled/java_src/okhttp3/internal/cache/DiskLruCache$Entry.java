package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes2.dex
final class DiskLruCache$Entry {
    final java.io.File[] cleanFiles;
    okhttp3.internal.cache.DiskLruCache$Editor currentEditor;
    final java.io.File[] dirtyFiles;
    final java.lang.String key;
    final long[] lengths;
    boolean readable;
    long sequenceNumber;
    final okhttp3.internal.cache.DiskLruCache this$0;

    <init>(okhttp3.internal.cache.DiskLruCache, java.lang.String):void {
        // registers=9, insnsUnits=89, instructions=42, tries=0
        // const-string: ".tmp"
        // type-ref: long[]
        // type-ref: java.io.File[]
        // type-ref: java.io.File[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->cleanFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->dirtyFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->cleanFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->directory:java.io.File
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->dirtyFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache->directory:java.io.File
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.lang.StringBuilder.setLength(int):void
    }
    private invalidLengths(java.lang.String[]):java.io.IOException {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // const-string: "unexpected journal line: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    setLengths(java.lang.String[]):void {
        // registers=6, insnsUnits=37, instructions=23, tries=1
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.invalidLengths(java.lang.String[]):java.io.IOException
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.invalidLengths(java.lang.String[]):java.io.IOException
    }
    snapshot():okhttp3.internal.cache.DiskLruCache$Snapshot {
        // registers=11, insnsUnits=96, instructions=53, tries=2
        // type-ref: okio.Source[]
        // type-ref: long[]
        // type-ref: okhttp3.internal.cache.DiskLruCache$Snapshot
        // type-ref: java.lang.AssertionError
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->cleanFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->sequenceNumber:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->this$0:okhttp3.internal.cache.DiskLruCache
        // invoke: java.lang.Thread.holdsLock(java.lang.Object):boolean
        // invoke: long[].clone():java.lang.Object
        // invoke: okhttp3.internal.io.FileSystem.source(java.io.File):okio.Source
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.<init>(okhttp3.internal.cache.DiskLruCache, java.lang.String, long, okio.Source[], long[]):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.cache.DiskLruCache.removeEntry(okhttp3.internal.cache.DiskLruCache$Entry):boolean
        // invoke: java.lang.AssertionError.<init>():void
    }
    writeLengths(okio.BufferedSink):void {
        // registers=8, insnsUnits=21, instructions=12, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->lengths:long[]
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
    }
}
