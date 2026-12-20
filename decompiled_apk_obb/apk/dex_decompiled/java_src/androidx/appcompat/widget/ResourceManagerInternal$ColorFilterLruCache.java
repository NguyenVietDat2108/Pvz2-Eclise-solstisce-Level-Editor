package androidx.appcompat.widget;
// SourceFile: ResourceManagerInternal.java from classes.dex
class ResourceManagerInternal$ColorFilterLruCache extends androidx.collection.LruCache {
    public <init>(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.collection.LruCache.<init>(int):void
    }
    private static generateCacheKey(int, android.graphics.PorterDuff$Mode):int {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // invoke: android.graphics.PorterDuff$Mode.hashCode():int
    }
    get(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.graphics.PorterDuffColorFilter
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache.generateCacheKey(int, android.graphics.PorterDuff$Mode):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache.get(java.lang.Object):java.lang.Object
    }
    put(int, android.graphics.PorterDuff$Mode, android.graphics.PorterDuffColorFilter):android.graphics.PorterDuffColorFilter {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.graphics.PorterDuffColorFilter
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache.generateCacheKey(int, android.graphics.PorterDuff$Mode):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
