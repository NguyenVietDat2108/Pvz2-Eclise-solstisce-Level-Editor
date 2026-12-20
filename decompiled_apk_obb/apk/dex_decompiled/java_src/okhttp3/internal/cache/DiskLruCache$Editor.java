package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes2.dex
public final class DiskLruCache$Editor {
    private boolean done;
    final okhttp3.internal.cache.DiskLruCache$Entry entry;
    final okhttp3.internal.cache.DiskLruCache this$0;
    final boolean[] written;

    <init>(okhttp3.internal.cache.DiskLruCache, okhttp3.internal.cache.DiskLruCache$Entry):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: boolean[]
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->written:boolean[]
        // invoke: java.lang.Object.<init>():void
    }
    public abort():void {
        // registers=4, insnsUnits=33, instructions=20, tries=1
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->done:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->done:boolean
        // invoke: okhttp3.internal.cache.DiskLruCache.completeEdit(okhttp3.internal.cache.DiskLruCache$Editor, boolean):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public abortUnlessCommitted():void {
        // registers=4, insnsUnits=24, instructions=15, tries=3
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->done:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.completeEdit(okhttp3.internal.cache.DiskLruCache$Editor, boolean):void
    }
    public commit():void {
        // registers=4, insnsUnits=32, instructions=19, tries=1
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->done:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->done:boolean
        // invoke: okhttp3.internal.cache.DiskLruCache.completeEdit(okhttp3.internal.cache.DiskLruCache$Editor, boolean):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    detach():void {
        // registers=4, insnsUnits=35, instructions=19, tries=1
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->valueCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->dirtyFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okhttp3.internal.io.FileSystem.delete(java.io.File):void
    }
    public newSink(int):okio.Sink {
        // registers=5, insnsUnits=66, instructions=38, tries=3
        // type-ref: okhttp3.internal.cache.DiskLruCache$Editor$1
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->done:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->written:boolean[]
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->dirtyFiles:java.io.File[]
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // invoke: okio.Okio.blackhole():okio.Sink
        // invoke: okhttp3.internal.io.FileSystem.sink(java.io.File):okio.Sink
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor$1.<init>(okhttp3.internal.cache.DiskLruCache$Editor, okio.Sink):void
        // invoke: okio.Okio.blackhole():okio.Sink
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public newSource(int):okio.Source {
        // registers=6, insnsUnits=50, instructions=31, tries=3
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->done:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->currentEditor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->fileSystem:okhttp3.internal.io.FileSystem
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->entry:okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->cleanFiles:java.io.File[]
        // invoke: okhttp3.internal.io.FileSystem.source(java.io.File):okio.Source
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
