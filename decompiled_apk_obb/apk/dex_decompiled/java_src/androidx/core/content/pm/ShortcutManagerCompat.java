package androidx.core.content.pm;
// SourceFile: ShortcutManagerCompat.java from classes.dex
public class ShortcutManagerCompat {
    static final java.lang.String ACTION_INSTALL_SHORTCUT;
    private static final int DEFAULT_MAX_ICON_DIMENSION_DP;
    private static final int DEFAULT_MAX_ICON_DIMENSION_LOWRAM_DP;
    public static final java.lang.String EXTRA_SHORTCUT_ID;
    public static final int FLAG_MATCH_CACHED;
    public static final int FLAG_MATCH_DYNAMIC;
    public static final int FLAG_MATCH_MANIFEST;
    public static final int FLAG_MATCH_PINNED;
    static final java.lang.String INSTALL_SHORTCUT_PERMISSION;
    private static final java.lang.String SHORTCUT_LISTENER_INTENT_FILTER_ACTION;
    private static final java.lang.String SHORTCUT_LISTENER_META_DATA_KEY;
    private static java.util.List sShortcutInfoChangeListeners;
    private static androidx.core.content.pm.ShortcutInfoCompatSaver sShortcutInfoCompatSaver;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addDynamicShortcuts(android.content.Context, java.util.List):boolean {
        // registers=5, insnsUnits=93, instructions=47, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.convertUriIconsToBitmapIcons(android.content.Context, java.util.List):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.toShortcutInfo():android.content.pm.ShortcutInfo
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.addDynamicShortcuts(java.util.List):boolean
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.addShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutAdded(java.util.List):void
    }
    static convertUriIconToBitmapIcon(android.content.Context, androidx.core.content.pm.ShortcutInfoCompat):boolean {
        // registers=7, insnsUnits=48, instructions=29, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getUriInputStream(android.content.Context):java.io.InputStream
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithAdaptiveBitmap(android.graphics.Bitmap):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithBitmap(android.graphics.Bitmap):androidx.core.graphics.drawable.IconCompat
    }
    static convertUriIconsToBitmapIcons(android.content.Context, java.util.List):void {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.convertUriIconToBitmapIcon(android.content.Context, androidx.core.content.pm.ShortcutInfoCompat):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public static createShortcutResultIntent(android.content.Context, androidx.core.content.pm.ShortcutInfoCompat):android.content.Intent {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.toShortcutInfo():android.content.pm.ShortcutInfo
        // invoke: android.content.pm.ShortcutManager.createShortcutResultIntent(android.content.pm.ShortcutInfo):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.addToIntent(android.content.Intent):android.content.Intent
    }
    public static disableShortcuts(android.content.Context, java.util.List, java.lang.CharSequence):void {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.disableShortcuts(java.util.List, java.lang.CharSequence):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.removeShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutRemoved(java.util.List):void
    }
    public static enableShortcuts(android.content.Context, java.util.List):void {
        // registers=5, insnsUnits=80, instructions=39, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.enableShortcuts(java.util.List):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.addShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutAdded(java.util.List):void
    }
    public static getDynamicShortcuts(android.content.Context):java.util.List {
        // registers=5, insnsUnits=72, instructions=36, tries=1
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: java.util.ArrayList
        // type-ref: android.content.pm.ShortcutInfo
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.getDynamicShortcuts():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat$Builder.<init>(android.content.Context, android.content.pm.ShortcutInfo):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat$Builder.build():androidx.core.content.pm.ShortcutInfoCompat
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.getShortcuts():java.util.List
        // invoke: java.util.ArrayList.<init>():void
    }
    private static getIconDimensionInternal(android.content.Context, boolean):int {
        // registers=6, insnsUnits=61, instructions=36, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.util.DisplayMetrics->xdpi:float
        // field-ref: android.util.DisplayMetrics->ydpi:float
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.isLowRamDevice():boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static getIconMaxHeight(android.content.Context):int {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.getIconMaxHeight():int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getIconDimensionInternal(android.content.Context, boolean):int
    }
    public static getIconMaxWidth(android.content.Context):int {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.getIconMaxWidth():int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getIconDimensionInternal(android.content.Context, boolean):int
    }
    public static getMaxShortcutCountPerActivity(android.content.Context):int {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.getMaxShortcutCountPerActivity():int
    }
    static getShortcutInfoChangeListeners():java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoChangeListeners:java.util.List
    }
    private static getShortcutInfoCompatWithLowestRank(java.util.List):java.lang.String {
        // registers=6, insnsUnits=37, instructions=22, tries=0
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getRank():int
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getId():java.lang.String
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getRank():int
    }
    private static getShortcutInfoListeners(android.content.Context):java.util.List {
        // registers=9, insnsUnits=124, instructions=65, tries=1
        // const-string: "androidx.core.content.pm.SHORTCUT_LISTENER"
        // const-string: "androidx.core.content.pm.shortcut_listener_impl"
        // const-string: "getInstance"
        // type-ref: java.util.ArrayList
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: androidx.core.content.pm.ShortcutManagerCompat
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: java.lang.Object[]
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoChangeListeners:java.util.List
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->metaData:android.os.Bundle
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoChangeListeners:java.util.List
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoChangeListeners:java.util.List
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoChangeListeners:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver {
        // registers=7, insnsUnits=65, instructions=35, tries=1
        // const-string: "androidx.sharetarget.ShortcutInfoCompatSaverImpl"
        // const-string: "getInstance"
        // type-ref: androidx.core.content.pm.ShortcutManagerCompat
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: java.lang.Object[]
        // type-ref: androidx.core.content.pm.ShortcutInfoCompatSaver
        // type-ref: androidx.core.content.pm.ShortcutInfoCompatSaver$NoopImpl
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoCompatSaver:androidx.core.content.pm.ShortcutInfoCompatSaver
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoCompatSaver:androidx.core.content.pm.ShortcutInfoCompatSaver
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoCompatSaver:androidx.core.content.pm.ShortcutInfoCompatSaver
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoCompatSaver:androidx.core.content.pm.ShortcutInfoCompatSaver
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoCompatSaver:androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver$NoopImpl.<init>():void
    }
    public static getShortcuts(android.content.Context, int):java.util.List {
        // registers=5, insnsUnits=98, instructions=49, tries=1
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.getShortcuts(int):java.util.List
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.fromShortcuts(android.content.Context, java.util.List):java.util.List
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.pm.ShortcutManager.getManifestShortcuts():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: android.content.pm.ShortcutManager.getDynamicShortcuts():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: android.content.pm.ShortcutManager.getPinnedShortcuts():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.fromShortcuts(android.content.Context, java.util.List):java.util.List
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.getShortcuts():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public static isRateLimitingActive(android.content.Context):boolean {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.isRateLimitingActive():boolean
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcuts(android.content.Context, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getMaxShortcutCountPerActivity(android.content.Context):int
    }
    public static isRequestPinShortcutSupported(android.content.Context):boolean {
        // registers=5, insnsUnits=79, instructions=42, tries=0
        // const-string: "com.android.launcher.permission.INSTALL_SHORTCUT"
        // const-string: "com.android.launcher.action.INSTALL_SHORTCUT"
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->permission:java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.isRequestPinShortcutSupported():boolean
        // invoke: androidx.core.content.ContextCompat.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.pm.PackageManager.queryBroadcastReceivers(android.content.Intent, int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static pushDynamicShortcut(android.content.Context, androidx.core.content.pm.ShortcutInfoCompat):boolean {
        // registers=8, insnsUnits=256, instructions=127, tries=1
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: java.lang.String[]
        // type-ref: android.content.pm.ShortcutInfo[]
        // type-ref: java.lang.String[]
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat[]
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getMaxShortcutCountPerActivity(android.content.Context):int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.convertUriIconToBitmapIcon(android.content.Context, androidx.core.content.pm.ShortcutInfoCompat):boolean
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.toShortcutInfo():android.content.pm.ShortcutInfo
        // invoke: android.content.pm.ShortcutManager.pushDynamicShortcut(android.content.pm.ShortcutInfo):void
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.isRateLimitingActive():boolean
        // invoke: android.content.pm.ShortcutManager.getDynamicShortcuts():java.util.List
        // invoke: java.util.List.size():int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat$Api25Impl.getShortcutInfoWithLowestRank(java.util.List):java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: android.content.pm.ShortcutManager.removeDynamicShortcuts(java.util.List):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.toShortcutInfo():android.content.pm.ShortcutInfo
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: android.content.pm.ShortcutManager.addDynamicShortcuts(java.util.List):boolean
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.getShortcuts():java.util.List
        // invoke: java.util.List.size():int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoCompatWithLowestRank(java.util.List):java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.removeShortcuts(java.util.List):java.lang.Object
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.addShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutAdded(java.util.List):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getId():java.lang.String
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.reportShortcutUsed(android.content.Context, java.lang.String):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutAdded(java.util.List):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getId():java.lang.String
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.reportShortcutUsed(android.content.Context, java.lang.String):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutAdded(java.util.List):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getId():java.lang.String
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.reportShortcutUsed(android.content.Context, java.lang.String):void
    }
    public static removeAllDynamicShortcuts(android.content.Context):void {
        // registers=3, insnsUnits=49, instructions=24, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.removeAllDynamicShortcuts():void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.removeAllShortcuts():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onAllShortcutsRemoved():void
    }
    public static removeDynamicShortcuts(android.content.Context, java.util.List):void {
        // registers=4, insnsUnits=49, instructions=24, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.removeDynamicShortcuts(java.util.List):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.removeShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutRemoved(java.util.List):void
    }
    public static removeLongLivedShortcuts(android.content.Context, java.util.List):void {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.removeDynamicShortcuts(android.content.Context, java.util.List):void
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.removeLongLivedShortcuts(java.util.List):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.removeShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutRemoved(java.util.List):void
    }
    public static reportShortcutUsed(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=52, instructions=25, tries=0
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.reportShortcutUsed(java.lang.String):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutUsageReported(java.util.List):void
    }
    public static requestPinShortcut(android.content.Context, androidx.core.content.pm.ShortcutInfoCompat, android.content.IntentSender):boolean {
        // registers=13, insnsUnits=64, instructions=36, tries=0
        // const-string: "com.android.launcher.action.INSTALL_SHORTCUT"
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.Intent
        // type-ref: androidx.core.content.pm.ShortcutManagerCompat$1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.toShortcutInfo():android.content.pm.ShortcutInfo
        // invoke: android.content.pm.ShortcutManager.requestPinShortcut(android.content.pm.ShortcutInfo, android.content.IntentSender):boolean
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.isRequestPinShortcutSupported(android.content.Context):boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.addToIntent(android.content.Intent):android.content.Intent
        // invoke: android.content.Context.sendBroadcast(android.content.Intent):void
        // invoke: androidx.core.content.pm.ShortcutManagerCompat$1.<init>(android.content.IntentSender):void
        // invoke: android.content.Context.sendOrderedBroadcast(android.content.Intent, java.lang.String, android.content.BroadcastReceiver, android.os.Handler, int, java.lang.String, android.os.Bundle):void
    }
    public static setDynamicShortcuts(android.content.Context, java.util.List):boolean {
        // registers=5, insnsUnits=104, instructions=51, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.toShortcutInfo():android.content.pm.ShortcutInfo
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.setDynamicShortcuts(java.util.List):boolean
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.removeAllShortcuts():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.addShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onAllShortcutsRemoved():void
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutAdded(java.util.List):void
    }
    static setShortcutInfoChangeListeners(java.util.List):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoChangeListeners:java.util.List
    }
    static setShortcutInfoCompatSaver(androidx.core.content.pm.ShortcutInfoCompatSaver):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutManagerCompat->sShortcutInfoCompatSaver:androidx.core.content.pm.ShortcutInfoCompatSaver
    }
    public static updateShortcuts(android.content.Context, java.util.List):boolean {
        // registers=5, insnsUnits=93, instructions=47, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: android.content.pm.ShortcutManager
        // type-ref: androidx.core.content.pm.ShortcutInfoChangeListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.convertUriIconsToBitmapIcons(android.content.Context, java.util.List):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.toShortcutInfo():android.content.pm.ShortcutInfo
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.content.pm.ShortcutManager.updateShortcuts(java.util.List):boolean
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoSaverInstance(android.content.Context):androidx.core.content.pm.ShortcutInfoCompatSaver
        // invoke: androidx.core.content.pm.ShortcutInfoCompatSaver.addShortcuts(java.util.List):java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutManagerCompat.getShortcutInfoListeners(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoChangeListener.onShortcutUpdated(java.util.List):void
    }
}
