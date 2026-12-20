package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes2.dex
class DiskLruCache$3 implements java.util.Iterator {
    final java.util.Iterator delegate;
    okhttp3.internal.cache.DiskLruCache$Snapshot nextSnapshot;
    okhttp3.internal.cache.DiskLruCache$Snapshot removeSnapshot;
    final okhttp3.internal.cache.DiskLruCache this$0;

    <init>(okhttp3.internal.cache.DiskLruCache):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->lruEntries:java.util.LinkedHashMap
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->delegate:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
    }
    public hasNext():boolean {
        // registers=6, insnsUnits=57, instructions=37, tries=1
        // type-ref: okhttp3.internal.cache.DiskLruCache$Entry
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->nextSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->delegate:java.util.Iterator
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->delegate:java.util.Iterator
        // field-ref: okhttp3.internal.cache.DiskLruCache$Entry->readable:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->nextSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.cache.DiskLruCache$Entry.snapshot():okhttp3.internal.cache.DiskLruCache$Snapshot
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.internal.cache.DiskLruCache$3.next():okhttp3.internal.cache.DiskLruCache$Snapshot
    }
    public next():okhttp3.internal.cache.DiskLruCache$Snapshot {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->nextSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->removeSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->nextSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: okhttp3.internal.cache.DiskLruCache$3.hasNext():boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // const-string: "remove() before next()"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->removeSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->removeSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // field-ref: okhttp3.internal.cache.DiskLruCache$3->removeSnapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.access$000(okhttp3.internal.cache.DiskLruCache$Snapshot):java.lang.String
        // invoke: okhttp3.internal.cache.DiskLruCache.remove(java.lang.String):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
