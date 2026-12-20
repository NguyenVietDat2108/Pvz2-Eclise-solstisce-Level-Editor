package androidx.core.content.res;
// SourceFile: ResourcesCompat.java from classes.dex
public final class ResourcesCompat {
    public static final int ID_NULL;
    private static final java.lang.String TAG;
    private static final java.lang.Object sColorStateCacheLock;
    private static final java.util.WeakHashMap sColorStateCaches;
    private static final java.lang.ThreadLocal sTempTypedValue;

    static <clinit>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.ThreadLocal
        // type-ref: java.util.WeakHashMap
        // type-ref: java.lang.Object
        // field-ref: androidx.core.content.res.ResourcesCompat->sTempTypedValue:java.lang.ThreadLocal
        // field-ref: androidx.core.content.res.ResourcesCompat->sColorStateCaches:java.util.WeakHashMap
        // field-ref: androidx.core.content.res.ResourcesCompat->sColorStateCacheLock:java.lang.Object
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: java.util.WeakHashMap.<init>(int):void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static addColorStateListToCache(androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey, int, android.content.res.ColorStateList):void {
        // registers=6, insnsUnits=40, instructions=21, tries=1
        // type-ref: android.util.SparseArray
        // type-ref: android.util.SparseArray
        // type-ref: androidx.core.content.res.ResourcesCompat$ColorStateListCacheEntry
        // field-ref: androidx.core.content.res.ResourcesCompat->sColorStateCacheLock:java.lang.Object
        // field-ref: androidx.core.content.res.ResourcesCompat->sColorStateCaches:java.util.WeakHashMap
        // field-ref: androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey->mResources:android.content.res.Resources
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: androidx.core.content.res.ResourcesCompat$ColorStateListCacheEntry.<init>(android.content.res.ColorStateList, android.content.res.Configuration):void
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
    }
    private static getCachedColorStateList(androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey, int):android.content.res.ColorStateList {
        // registers=6, insnsUnits=54, instructions=31, tries=1
        // type-ref: android.util.SparseArray
        // type-ref: androidx.core.content.res.ResourcesCompat$ColorStateListCacheEntry
        // field-ref: androidx.core.content.res.ResourcesCompat->sColorStateCacheLock:java.lang.Object
        // field-ref: androidx.core.content.res.ResourcesCompat->sColorStateCaches:java.util.WeakHashMap
        // field-ref: androidx.core.content.res.ResourcesCompat$ColorStateListCacheEntry->mConfiguration:android.content.res.Configuration
        // field-ref: androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey->mResources:android.content.res.Resources
        // field-ref: androidx.core.content.res.ResourcesCompat$ColorStateListCacheEntry->mValue:android.content.res.ColorStateList
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.equals(android.content.res.Configuration):boolean
        // invoke: android.util.SparseArray.remove(int):void
    }
    public static getCachedFont(android.content.Context, int):android.graphics.Typeface {
        // registers=10, insnsUnits=25, instructions=17, tries=0
        // type-ref: android.util.TypedValue
        // invoke: android.content.Context.isRestricted():boolean
        // invoke: android.util.TypedValue.<init>():void
        // invoke: androidx.core.content.res.ResourcesCompat.loadFont(android.content.Context, int, android.util.TypedValue, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface
    }
    public static getColor(android.content.res.Resources, int, android.content.res.Resources$Theme):int {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.res.Resources.getColor(int, android.content.res.Resources$Theme):int
        // invoke: android.content.res.Resources.getColor(int):int
    }
    public static getColorStateList(android.content.res.Resources, int, android.content.res.Resources$Theme):android.content.res.ColorStateList {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // type-ref: androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.res.Resources.getColorStateList(int, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey.<init>(android.content.res.Resources, android.content.res.Resources$Theme):void
        // invoke: androidx.core.content.res.ResourcesCompat.getCachedColorStateList(androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey, int):android.content.res.ColorStateList
        // invoke: androidx.core.content.res.ResourcesCompat.inflateColorStateList(android.content.res.Resources, int, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: androidx.core.content.res.ResourcesCompat.addColorStateListToCache(androidx.core.content.res.ResourcesCompat$ColorStateListCacheKey, int, android.content.res.ColorStateList):void
        // invoke: android.content.res.Resources.getColorStateList(int):android.content.res.ColorStateList
    }
    public static getDrawable(android.content.res.Resources, int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.res.Resources.getDrawable(int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
    }
    public static getDrawableForDensity(android.content.res.Resources, int, int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=27, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.res.Resources.getDrawableForDensity(int, int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.content.res.Resources.getDrawableForDensity(int, int):android.graphics.drawable.Drawable
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
    }
    public static getFloat(android.content.res.Resources, int):float {
        // registers=5, insnsUnits=75, instructions=36, tries=0
        // const-string: "Resource ID #0x"
        // const-string: " type #0x"
        // const-string: " is not valid"
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: androidx.core.content.res.ResourcesCompat$ImplApi29.getFloat(android.content.res.Resources, int):float
        // invoke: androidx.core.content.res.ResourcesCompat.getTypedValue():android.util.TypedValue
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
        // invoke: android.util.TypedValue.getFloat():float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
    }
    public static getFont(android.content.Context, int):android.graphics.Typeface {
        // registers=10, insnsUnits=25, instructions=17, tries=0
        // type-ref: android.util.TypedValue
        // invoke: android.content.Context.isRestricted():boolean
        // invoke: android.util.TypedValue.<init>():void
        // invoke: androidx.core.content.res.ResourcesCompat.loadFont(android.content.Context, int, android.util.TypedValue, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface
    }
    public static getFont(android.content.Context, int, android.util.TypedValue, int, androidx.core.content.res.ResourcesCompat$FontCallback):android.graphics.Typeface {
        // registers=13, insnsUnits=21, instructions=16, tries=0
        // invoke: android.content.Context.isRestricted():boolean
        // invoke: androidx.core.content.res.ResourcesCompat.loadFont(android.content.Context, int, android.util.TypedValue, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface
    }
    public static getFont(android.content.Context, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler):void {
        // registers=12, insnsUnits=30, instructions=18, tries=0
        // type-ref: android.util.TypedValue
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.isRestricted():boolean
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackFailAsync(int, android.os.Handler):void
        // invoke: android.util.TypedValue.<init>():void
        // invoke: androidx.core.content.res.ResourcesCompat.loadFont(android.content.Context, int, android.util.TypedValue, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface
    }
    private static getTypedValue():android.util.TypedValue {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: android.util.TypedValue
        // field-ref: androidx.core.content.res.ResourcesCompat->sTempTypedValue:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.util.TypedValue.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
    private static inflateColorStateList(android.content.res.Resources, int, android.content.res.Resources$Theme):android.content.res.ColorStateList {
        // registers=5, insnsUnits=26, instructions=15, tries=1
        // const-string: "ResourcesCompat"
        // const-string: "Failed to inflate ColorStateList, leaving it to the framework"
        // invoke: androidx.core.content.res.ResourcesCompat.isColorInt(android.content.res.Resources, int):boolean
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: androidx.core.content.res.ColorStateListInflaterCompat.createFromXml(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):android.content.res.ColorStateList
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static isColorInt(android.content.res.Resources, int):boolean {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: androidx.core.content.res.ResourcesCompat.getTypedValue():android.util.TypedValue
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
    }
    private static loadFont(android.content.Context, int, android.util.TypedValue, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface {
        // registers=18, insnsUnits=63, instructions=34, tries=0
        // const-string: "Font resource ID #0x"
        // const-string: " could not be retrieved."
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
        // invoke: androidx.core.content.res.ResourcesCompat.loadFont(android.content.Context, android.content.res.Resources, android.util.TypedValue, int, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
    }
    private static loadFont(android.content.Context, android.content.res.Resources, android.util.TypedValue, int, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface {
        // registers=24, insnsUnits=219, instructions=106, tries=1
        // const-string: "ResourcesCompat"
        // const-string: "res/"
        // const-string: ".xml"
        // const-string: "Failed to find font-family tag"
        // const-string: "Failed to read xml resource "
        // const-string: "Failed to parse xml resource "
        // const-string: "Resource \""
        // const-string: "\" ("
        // const-string: ") is not a Font: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.util.TypedValue->string:java.lang.CharSequence
        // field-ref: android.util.TypedValue->string:java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackFailAsync(int, android.os.Handler):void
        // invoke: androidx.core.graphics.TypefaceCompat.findFromCache(android.content.res.Resources, int, int):android.graphics.Typeface
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackSuccessAsync(android.graphics.Typeface, android.os.Handler):void
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: androidx.core.content.res.FontResourcesParserCompat.parse(org.xmlpull.v1.XmlPullParser, android.content.res.Resources):androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackFailAsync(int, android.os.Handler):void
        // invoke: androidx.core.graphics.TypefaceCompat.createFromResourcesFamilyXml(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry, android.content.res.Resources, int, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean):android.graphics.Typeface
        // invoke: androidx.core.graphics.TypefaceCompat.createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackSuccessAsync(android.graphics.Typeface, android.os.Handler):void
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackFailAsync(int, android.os.Handler):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackFailAsync(int, android.os.Handler):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.res.Resources.getResourceName(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
    }
}
