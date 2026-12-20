package androidx.appcompat.app;
// SourceFile: ResourcesFlusher.java from classes.dex
class ResourcesFlusher {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Field sDrawableCacheField;
    private static boolean sDrawableCacheFieldFetched;
    private static java.lang.reflect.Field sResourcesImplField;
    private static boolean sResourcesImplFieldFetched;
    private static java.lang.Class sThemedResourceCacheClazz;
    private static boolean sThemedResourceCacheClazzFetched;
    private static java.lang.reflect.Field sThemedResourceCache_mUnthemedEntriesField;
    private static boolean sThemedResourceCache_mUnthemedEntriesFieldFetched;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static flush(android.content.res.Resources):void {
        // registers=3, insnsUnits=37, instructions=19, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.app.ResourcesFlusher.flushNougats(android.content.res.Resources):void
        // invoke: androidx.appcompat.app.ResourcesFlusher.flushMarshmallows(android.content.res.Resources):void
        // invoke: androidx.appcompat.app.ResourcesFlusher.flushLollipops(android.content.res.Resources):void
    }
    private static flushLollipops(android.content.res.Resources):void {
        // registers=5, insnsUnits=54, instructions=29, tries=2
        // const-string: "ResourcesFlusher"
        // const-string: "mDrawableCache"
        // const-string: "Could not retrieve Resources#mDrawableCache field"
        // const-string: "Could not retrieve value from Resources#mDrawableCache"
        // type-ref: android.content.res.Resources
        // type-ref: java.util.Map
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheField:java.lang.reflect.Field
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheField:java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.Map.clear():void
    }
    private static flushMarshmallows(android.content.res.Resources):void {
        // registers=5, insnsUnits=52, instructions=28, tries=2
        // const-string: "ResourcesFlusher"
        // const-string: "mDrawableCache"
        // const-string: "Could not retrieve Resources#mDrawableCache field"
        // const-string: "Could not retrieve value from Resources#mDrawableCache"
        // type-ref: android.content.res.Resources
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheField:java.lang.reflect.Field
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheField:java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.appcompat.app.ResourcesFlusher.flushThemedResourcesCache(java.lang.Object):void
    }
    private static flushNougats(android.content.res.Resources):void {
        // registers=6, insnsUnits=99, instructions=53, tries=4
        // const-string: "ResourcesFlusher"
        // const-string: "mResourcesImpl"
        // const-string: "Could not retrieve Resources#mResourcesImpl field"
        // const-string: "Could not retrieve value from Resources#mResourcesImpl"
        // const-string: "mDrawableCache"
        // const-string: "Could not retrieve ResourcesImpl#mDrawableCache field"
        // const-string: "Could not retrieve value from ResourcesImpl#mDrawableCache"
        // type-ref: android.content.res.Resources
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sResourcesImplFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sResourcesImplField:java.lang.reflect.Field
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sResourcesImplFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sResourcesImplField:java.lang.reflect.Field
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheField:java.lang.reflect.Field
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sDrawableCacheField:java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.appcompat.app.ResourcesFlusher.flushThemedResourcesCache(java.lang.Object):void
    }
    private static flushThemedResourcesCache(java.lang.Object):void {
        // registers=5, insnsUnits=79, instructions=43, tries=3
        // const-string: "ResourcesFlusher"
        // const-string: "android.content.res.ThemedResourceCache"
        // const-string: "Could not find ThemedResourceCache class"
        // const-string: "mUnthemedEntries"
        // const-string: "Could not retrieve ThemedResourceCache#mUnthemedEntries field"
        // const-string: "Could not retrieve value from ThemedResourceCache#mUnthemedEntries"
        // type-ref: android.util.LongSparseArray
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCacheClazzFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCacheClazz:java.lang.Class
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCacheClazzFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCacheClazz:java.lang.Class
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCache_mUnthemedEntriesFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCache_mUnthemedEntriesField:java.lang.reflect.Field
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCache_mUnthemedEntriesFieldFetched:boolean
        // field-ref: androidx.appcompat.app.ResourcesFlusher->sThemedResourceCache_mUnthemedEntriesField:java.lang.reflect.Field
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.LongSparseArray.clear():void
    }
}
