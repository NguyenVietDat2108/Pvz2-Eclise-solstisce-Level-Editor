package androidx.collection;
// SourceFile: LruCache.java from classes.dex
public class LruCache {
    private int createCount;
    private int evictionCount;
    private int hitCount;
    private final java.util.LinkedHashMap map;
    private int maxSize;
    private int missCount;
    private int putCount;
    private int size;

    public <init>(int):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // const-string: "maxSize <= 0"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.collection.LruCache->maxSize:int
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashMap.<init>(int, float, boolean):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private safeSizeOf(java.lang.Object, java.lang.Object):int {
        // registers=6, insnsUnits=38, instructions=17, tries=0
        // const-string: "Negative size: "
        // const-string: "="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.collection.LruCache.sizeOf(java.lang.Object, java.lang.Object):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected create(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final createCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.collection.LruCache->createCount:int
    }
    protected entryRemoved(boolean, java.lang.Object, java.lang.Object, java.lang.Object):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public final evictAll():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.LruCache.trimToSize(int):void
    }
    public final evictionCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.collection.LruCache->evictionCount:int
    }
    public final get(java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=87, instructions=51, tries=4
        // const-string: "key == null"
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->hitCount:int
        // field-ref: androidx.collection.LruCache->hitCount:int
        // field-ref: androidx.collection.LruCache->missCount:int
        // field-ref: androidx.collection.LruCache->missCount:int
        // field-ref: androidx.collection.LruCache->createCount:int
        // field-ref: androidx.collection.LruCache->createCount:int
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->maxSize:int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.LinkedHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LruCache.create(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LruCache.safeSizeOf(java.lang.Object, java.lang.Object):int
        // invoke: androidx.collection.LruCache.entryRemoved(boolean, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: androidx.collection.LruCache.trimToSize(int):void
    }
    public final hitCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.collection.LruCache->hitCount:int
    }
    public final maxSize():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.collection.LruCache->maxSize:int
    }
    public final missCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.collection.LruCache->missCount:int
    }
    public final put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=61, instructions=34, tries=2
        // const-string: "key == null || value == null"
        // type-ref: java.lang.NullPointerException
        // field-ref: androidx.collection.LruCache->putCount:int
        // field-ref: androidx.collection.LruCache->putCount:int
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->maxSize:int
        // invoke: androidx.collection.LruCache.safeSizeOf(java.lang.Object, java.lang.Object):int
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LruCache.safeSizeOf(java.lang.Object, java.lang.Object):int
        // invoke: androidx.collection.LruCache.entryRemoved(boolean, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: androidx.collection.LruCache.trimToSize(int):void
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public final putCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.collection.LruCache->putCount:int
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=35, instructions=21, tries=2
        // const-string: "key == null"
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->size:int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.LinkedHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LruCache.safeSizeOf(java.lang.Object, java.lang.Object):int
        // invoke: androidx.collection.LruCache.entryRemoved(boolean, java.lang.Object, java.lang.Object, java.lang.Object):void
    }
    public resize(int):void {
        // registers=3, insnsUnits=21, instructions=13, tries=2
        // const-string: "maxSize <= 0"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.collection.LruCache->maxSize:int
        // invoke: androidx.collection.LruCache.trimToSize(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final size():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.collection.LruCache->size:int
    }
    protected sizeOf(java.lang.Object, java.lang.Object):int {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public final snapshot():java.util.Map {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // type-ref: java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=63, instructions=39, tries=1
        // const-string: "LruCache[maxSize=%d,hits=%d,misses=%d,hitRate=%d%%]"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.LruCache->hitCount:int
        // field-ref: androidx.collection.LruCache->missCount:int
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: androidx.collection.LruCache->maxSize:int
        // field-ref: androidx.collection.LruCache->hitCount:int
        // field-ref: androidx.collection.LruCache->missCount:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public trimToSize(int):void {
        // registers=6, insnsUnits=118, instructions=64, tries=2
        // const-string: ".sizeOf() is reporting inconsistent results!"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->map:java.util.LinkedHashMap
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->size:int
        // field-ref: androidx.collection.LruCache->evictionCount:int
        // field-ref: androidx.collection.LruCache->evictionCount:int
        // invoke: java.util.LinkedHashMap.isEmpty():boolean
        // invoke: java.util.LinkedHashMap.isEmpty():boolean
        // invoke: java.util.LinkedHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.LinkedHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LruCache.safeSizeOf(java.lang.Object, java.lang.Object):int
        // invoke: androidx.collection.LruCache.entryRemoved(boolean, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
