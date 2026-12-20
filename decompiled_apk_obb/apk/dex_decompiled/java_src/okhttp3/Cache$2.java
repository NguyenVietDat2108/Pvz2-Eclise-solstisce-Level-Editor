package okhttp3;
// SourceFile: Cache.java from classes.dex
class Cache$2 implements java.util.Iterator {
    boolean canRemove;
    final java.util.Iterator delegate;
    java.lang.String nextUrl;
    final okhttp3.Cache this$0;

    <init>(okhttp3.Cache):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: okhttp3.Cache$2->this$0:okhttp3.Cache
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.Cache$2->delegate:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.cache.DiskLruCache.snapshots():java.util.Iterator
    }
    public hasNext():boolean {
        // registers=5, insnsUnits=53, instructions=29, tries=1
        // type-ref: okhttp3.internal.cache.DiskLruCache$Snapshot
        // field-ref: okhttp3.Cache$2->nextUrl:java.lang.String
        // field-ref: okhttp3.Cache$2->canRemove:boolean
        // field-ref: okhttp3.Cache$2->delegate:java.util.Iterator
        // field-ref: okhttp3.Cache$2->delegate:java.util.Iterator
        // field-ref: okhttp3.Cache$2->nextUrl:java.lang.String
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.getSource(int):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.close():void
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.close():void
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.close():void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.Cache$2.next():java.lang.String
    }
    public next():java.lang.String {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: okhttp3.Cache$2->nextUrl:java.lang.String
        // field-ref: okhttp3.Cache$2->nextUrl:java.lang.String
        // field-ref: okhttp3.Cache$2->canRemove:boolean
        // invoke: okhttp3.Cache$2.hasNext():boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "remove() before next()"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.Cache$2->canRemove:boolean
        // field-ref: okhttp3.Cache$2->delegate:java.util.Iterator
        // invoke: java.util.Iterator.remove():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
