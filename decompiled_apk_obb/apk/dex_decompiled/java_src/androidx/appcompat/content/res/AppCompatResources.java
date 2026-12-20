package androidx.appcompat.content.res;
// SourceFile: AppCompatResources.java from classes.dex
public final class AppCompatResources {
    private static final java.lang.String LOG_TAG;
    private static final java.lang.ThreadLocal TL_TYPED_VALUE;
    private static final java.lang.Object sColorStateCacheLock;
    private static final java.util.WeakHashMap sColorStateCaches;

    static <clinit>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.ThreadLocal
        // type-ref: java.util.WeakHashMap
        // type-ref: java.lang.Object
        // field-ref: androidx.appcompat.content.res.AppCompatResources->TL_TYPED_VALUE:java.lang.ThreadLocal
        // field-ref: androidx.appcompat.content.res.AppCompatResources->sColorStateCaches:java.util.WeakHashMap
        // field-ref: androidx.appcompat.content.res.AppCompatResources->sColorStateCacheLock:java.lang.Object
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: java.util.WeakHashMap.<init>(int):void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static addColorStateListToCache(android.content.Context, int, android.content.res.ColorStateList):void {
        // registers=6, insnsUnits=42, instructions=22, tries=1
        // type-ref: android.util.SparseArray
        // type-ref: android.util.SparseArray
        // type-ref: androidx.appcompat.content.res.AppCompatResources$ColorStateListCacheEntry
        // field-ref: androidx.appcompat.content.res.AppCompatResources->sColorStateCacheLock:java.lang.Object
        // field-ref: androidx.appcompat.content.res.AppCompatResources->sColorStateCaches:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: androidx.appcompat.content.res.AppCompatResources$ColorStateListCacheEntry.<init>(android.content.res.ColorStateList, android.content.res.Configuration):void
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
    }
    private static getCachedColorStateList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=6, insnsUnits=56, instructions=32, tries=1
        // type-ref: android.util.SparseArray
        // type-ref: androidx.appcompat.content.res.AppCompatResources$ColorStateListCacheEntry
        // field-ref: androidx.appcompat.content.res.AppCompatResources->sColorStateCacheLock:java.lang.Object
        // field-ref: androidx.appcompat.content.res.AppCompatResources->sColorStateCaches:java.util.WeakHashMap
        // field-ref: androidx.appcompat.content.res.AppCompatResources$ColorStateListCacheEntry->configuration:android.content.res.Configuration
        // field-ref: androidx.appcompat.content.res.AppCompatResources$ColorStateListCacheEntry->value:android.content.res.ColorStateList
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.equals(android.content.res.Configuration):boolean
        // invoke: android.util.SparseArray.remove(int):void
    }
    public static getColorStateList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.content.res.AppCompatResources.getCachedColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.content.res.AppCompatResources.inflateColorStateList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.content.res.AppCompatResources.addColorStateListToCache(android.content.Context, int, android.content.res.ColorStateList):void
        // invoke: androidx.core.content.ContextCompat.getColorStateList(android.content.Context, int):android.content.res.ColorStateList
    }
    public static getDrawable(android.content.Context, int):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.get():androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
    }
    private static getTypedValue():android.util.TypedValue {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.content.res.AppCompatResources->TL_TYPED_VALUE:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.util.TypedValue.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
    private static inflateColorStateList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=4, insnsUnits=34, instructions=19, tries=1
        // const-string: "AppCompatResources"
        // const-string: "Failed to inflate ColorStateList, leaving it to the framework"
        // invoke: androidx.appcompat.content.res.AppCompatResources.isColorInt(android.content.Context, int):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.createFromXml(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static isColorInt(android.content.Context, int):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.content.res.AppCompatResources.getTypedValue():android.util.TypedValue
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
    }
}
