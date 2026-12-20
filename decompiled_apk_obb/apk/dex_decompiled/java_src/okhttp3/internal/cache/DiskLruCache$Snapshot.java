package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes.dex
public final class DiskLruCache$Snapshot implements java.io.Closeable {
    private final java.lang.String key;
    private final long[] lengths;
    private final long sequenceNumber;
    private final okio.Source[] sources;
    final okhttp3.internal.cache.DiskLruCache this$0;

    <init>(okhttp3.internal.cache.DiskLruCache, java.lang.String, long, okio.Source[], long[]):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->sequenceNumber:long
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->sources:okio.Source[]
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->lengths:long[]
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(okhttp3.internal.cache.DiskLruCache$Snapshot):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->key:java.lang.String
    }
    public close():void {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->sources:okio.Source[]
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    public edit():okhttp3.internal.cache.DiskLruCache$Editor {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->key:java.lang.String
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->sequenceNumber:long
        // invoke: okhttp3.internal.cache.DiskLruCache.edit(java.lang.String, long):okhttp3.internal.cache.DiskLruCache$Editor
    }
    public getLength(int):long {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->lengths:long[]
    }
    public getSource(int):okio.Source {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->sources:okio.Source[]
    }
    public key():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Snapshot->key:java.lang.String
    }
}
