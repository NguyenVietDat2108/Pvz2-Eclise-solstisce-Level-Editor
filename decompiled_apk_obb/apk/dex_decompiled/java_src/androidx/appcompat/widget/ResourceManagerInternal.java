package androidx.appcompat.widget;
// SourceFile: ResourceManagerInternal.java from classes.dex
public final class ResourceManagerInternal {
    private static final androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache COLOR_FILTER_CACHE;
    private static final boolean DEBUG;
    private static final android.graphics.PorterDuff$Mode DEFAULT_MODE;
    private static androidx.appcompat.widget.ResourceManagerInternal INSTANCE;
    private static final java.lang.String PLATFORM_VD_CLAZZ;
    private static final java.lang.String SKIP_DRAWABLE_TAG;
    private static final java.lang.String TAG;
    private androidx.collection.SimpleArrayMap mDelegates;
    private final java.util.WeakHashMap mDrawableCaches;
    private boolean mHasCheckedVectorDrawableSetup;
    private androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks mHooks;
    private androidx.collection.SparseArrayCompat mKnownDrawableIdTags;
    private java.util.WeakHashMap mTintLists;
    private android.util.TypedValue mTypedValue;

    static <clinit>():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->DEFAULT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->COLOR_FILTER_CACHE:androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache.<init>(int):void
    }
    public <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDrawableCaches:java.util.WeakHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>(int):void
    }
    private addDelegate(java.lang.String, androidx.appcompat.widget.ResourceManagerInternal$InflateDelegate):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDelegates:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDelegates:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDelegates:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private addDrawableToCache(android.content.Context, long, android.graphics.drawable.Drawable):boolean {
        // registers=7, insnsUnits=44, instructions=25, tries=1
        // type-ref: androidx.collection.LongSparseArray
        // type-ref: androidx.collection.LongSparseArray
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDrawableCaches:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDrawableCaches:java.util.WeakHashMap
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LongSparseArray.<init>():void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: androidx.collection.LongSparseArray.put(long, java.lang.Object):void
    }
    private addTintListToCache(android.content.Context, int, android.content.res.ColorStateList):void {
        // registers=6, insnsUnits=35, instructions=16, tries=0
        // type-ref: java.util.WeakHashMap
        // type-ref: androidx.collection.SparseArrayCompat
        // type-ref: androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTintLists:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTintLists:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTintLists:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTintLists:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SparseArrayCompat.<init>():void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SparseArrayCompat.append(int, java.lang.Object):void
    }
    private checkVectorDrawableSetup(android.content.Context):void {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "This app has been built with an incorrect configuration. Please configure your build for VectorDrawableCompat."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHasCheckedVectorDrawableSetup:boolean
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHasCheckedVectorDrawableSetup:boolean
        // field-ref: androidx.appcompat.resources.R$drawable->abc_vector_test:int
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHasCheckedVectorDrawableSetup:boolean
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.isVectorDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static createCacheKey(android.util.TypedValue):long {
        // registers=5, insnsUnits=11, instructions=8, tries=0
        // field-ref: android.util.TypedValue->assetCookie:int
        // field-ref: android.util.TypedValue->data:int
    }
    private createDrawableIfNeeded(android.content.Context, int):android.graphics.drawable.Drawable {
        // registers=7, insnsUnits=53, instructions=27, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHooks:androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks
        // field-ref: android.util.TypedValue->changingConfigurations:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.createCacheKey(android.util.TypedValue):long
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getCachedDrawable(android.content.Context, long):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks.createDrawableFor(androidx.appcompat.widget.ResourceManagerInternal, android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setChangingConfigurations(int):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.addDrawableToCache(android.content.Context, long, android.graphics.drawable.Drawable):boolean
    }
    private static createTintFilter(android.content.res.ColorStateList, android.graphics.PorterDuff$Mode, int[]):android.graphics.PorterDuffColorFilter {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // invoke: android.content.res.ColorStateList.getColorForState(int[], int):int
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getPorterDuffColorFilter(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
    }
    public static get():androidx.appcompat.widget.ResourceManagerInternal {
        // registers=2, insnsUnits=24, instructions=14, tries=1
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->INSTANCE:androidx.appcompat.widget.ResourceManagerInternal
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->INSTANCE:androidx.appcompat.widget.ResourceManagerInternal
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->INSTANCE:androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.<init>():void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.installDefaultInflateDelegates(androidx.appcompat.widget.ResourceManagerInternal):void
    }
    private getCachedDrawable(android.content.Context, long):android.graphics.drawable.Drawable {
        // registers=7, insnsUnits=48, instructions=29, tries=3
        // type-ref: androidx.collection.LongSparseArray
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDrawableCaches:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LongSparseArray.get(long):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
        // invoke: androidx.collection.LongSparseArray.remove(long):void
    }
    public static getPorterDuffColorFilter(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter {
        // registers=5, insnsUnits=24, instructions=14, tries=1
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal
        // type-ref: android.graphics.PorterDuffColorFilter
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->COLOR_FILTER_CACHE:androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache.get(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ColorFilterLruCache.put(int, android.graphics.PorterDuff$Mode, android.graphics.PorterDuffColorFilter):android.graphics.PorterDuffColorFilter
    }
    private getTintListFromCache(android.content.Context, int):android.content.res.ColorStateList {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // type-ref: androidx.collection.SparseArrayCompat
        // type-ref: android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTintLists:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SparseArrayCompat.get(int):java.lang.Object
    }
    private static installDefaultInflateDelegates(androidx.appcompat.widget.ResourceManagerInternal):void {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // const-string: "vector"
        // const-string: "animated-vector"
        // const-string: "animated-selector"
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal$VdcInflateDelegate
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal$AvdcInflateDelegate
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal$AsldcInflateDelegate
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$VdcInflateDelegate.<init>():void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.addDelegate(java.lang.String, androidx.appcompat.widget.ResourceManagerInternal$InflateDelegate):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$AvdcInflateDelegate.<init>():void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.addDelegate(java.lang.String, androidx.appcompat.widget.ResourceManagerInternal$InflateDelegate):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$AsldcInflateDelegate.<init>():void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.addDelegate(java.lang.String, androidx.appcompat.widget.ResourceManagerInternal$InflateDelegate):void
    }
    private static isVectorDrawable(android.graphics.drawable.Drawable):boolean {
        // registers=2, insnsUnits=25, instructions=15, tries=0
        // const-string: "android.graphics.drawable.VectorDrawable"
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private loadDrawableFromDelegates(android.content.Context, int):android.graphics.drawable.Drawable {
        // registers=13, insnsUnits=181, instructions=92, tries=1
        // const-string: "appcompat_skip_skip"
        // const-string: ".xml"
        // const-string: "No start tag found"
        // const-string: "ResourceManagerInternal"
        // const-string: "Exception while inflating drawable"
        // type-ref: java.lang.String
        // type-ref: androidx.collection.SparseArrayCompat
        // type-ref: android.util.TypedValue
        // type-ref: androidx.appcompat.widget.ResourceManagerInternal$InflateDelegate
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDelegates:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mKnownDrawableIdTags:androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDelegates:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mKnownDrawableIdTags:androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTypedValue:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mTypedValue:android.util.TypedValue
        // field-ref: android.util.TypedValue->string:java.lang.CharSequence
        // field-ref: android.util.TypedValue->string:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mKnownDrawableIdTags:androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDelegates:androidx.collection.SimpleArrayMap
        // field-ref: android.util.TypedValue->changingConfigurations:int
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mKnownDrawableIdTags:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SimpleArrayMap.isEmpty():boolean
        // invoke: androidx.collection.SparseArrayCompat.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SparseArrayCompat.<init>():void
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.createCacheKey(android.util.TypedValue):long
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getCachedDrawable(android.content.Context, long):android.graphics.drawable.Drawable
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: androidx.collection.SparseArrayCompat.append(int, java.lang.Object):void
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$InflateDelegate.createFromXmlInner(android.content.Context, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setChangingConfigurations(int):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.addDrawableToCache(android.content.Context, long, android.graphics.drawable.Drawable):boolean
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.collection.SparseArrayCompat.append(int, java.lang.Object):void
    }
    private tintDrawable(android.content.Context, int, boolean, android.graphics.drawable.Drawable):android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=54, instructions=28, tries=0
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHooks:androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getTintList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getTintMode(int):android.graphics.PorterDuff$Mode
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks.tintDrawable(android.content.Context, int, android.graphics.drawable.Drawable):boolean
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean
    }
    static tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void {
        // registers=5, insnsUnits=67, instructions=35, tries=0
        // const-string: "ResourceManagerInternal"
        // const-string: "Mutated drawable is not the same instance as the input."
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->DEFAULT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.graphics.drawable.Drawable.clearColorFilter():void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.createTintFilter(android.content.res.ColorStateList, android.graphics.PorterDuff$Mode, int[]):android.graphics.PorterDuffColorFilter
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: android.graphics.drawable.Drawable.invalidateSelf():void
    }
    public getDrawable(android.content.Context, int):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=11, instructions=9, tries=1
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int, boolean):android.graphics.drawable.Drawable
    }
    getDrawable(android.content.Context, int, boolean):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=36, instructions=20, tries=1
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.checkVectorDrawableSetup(android.content.Context):void
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.loadDrawableFromDelegates(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.createDrawableIfNeeded(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.tintDrawable(android.content.Context, int, boolean, android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DrawableUtils.fixDrawable(android.graphics.drawable.Drawable):void
    }
    getTintList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=4, insnsUnits=27, instructions=17, tries=1
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHooks:androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getTintListFromCache(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks.getTintListForDrawableRes(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.addTintListToCache(android.content.Context, int, android.content.res.ColorStateList):void
    }
    getTintMode(int):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHooks:androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks.getTintModeForDrawableRes(int):android.graphics.PorterDuff$Mode
    }
    public onConfigurationChanged(android.content.Context):void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // type-ref: androidx.collection.LongSparseArray
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mDrawableCaches:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.LongSparseArray.clear():void
    }
    onDrawableLoadedFromResources(android.content.Context, androidx.appcompat.widget.VectorEnabledTintResources, int):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=26, instructions=18, tries=1
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.loadDrawableFromDelegates(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.superGetDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.tintDrawable(android.content.Context, int, boolean, android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
    }
    public setHooks(androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHooks:androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks
    }
    tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean {
        // registers=5, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ResourceManagerInternal->mHooks:androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks
        // invoke: androidx.appcompat.widget.ResourceManagerInternal$ResourceManagerHooks.tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean
    }
}
