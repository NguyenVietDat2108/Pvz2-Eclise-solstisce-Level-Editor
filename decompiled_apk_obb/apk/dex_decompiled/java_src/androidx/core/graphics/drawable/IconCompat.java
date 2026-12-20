package androidx.core.graphics.drawable;
// SourceFile: IconCompat.java from classes.dex
public class IconCompat extends androidx.versionedparcelable.CustomVersionedParcelable {
    private static final float ADAPTIVE_ICON_INSET_FACTOR;
    private static final int AMBIENT_SHADOW_ALPHA;
    private static final float BLUR_FACTOR;
    static final android.graphics.PorterDuff$Mode DEFAULT_TINT_MODE;
    private static final float DEFAULT_VIEW_PORT_SCALE;
    static final java.lang.String EXTRA_INT1;
    static final java.lang.String EXTRA_INT2;
    static final java.lang.String EXTRA_OBJ;
    static final java.lang.String EXTRA_STRING1;
    static final java.lang.String EXTRA_TINT_LIST;
    static final java.lang.String EXTRA_TINT_MODE;
    static final java.lang.String EXTRA_TYPE;
    private static final float ICON_DIAMETER_FACTOR;
    private static final int KEY_SHADOW_ALPHA;
    private static final float KEY_SHADOW_OFFSET_FACTOR;
    private static final java.lang.String TAG;
    public static final int TYPE_ADAPTIVE_BITMAP;
    public static final int TYPE_BITMAP;
    public static final int TYPE_DATA;
    public static final int TYPE_RESOURCE;
    public static final int TYPE_UNKNOWN;
    public static final int TYPE_URI;
    public static final int TYPE_URI_ADAPTIVE_BITMAP;
    public byte[] mData;
    public int mInt1;
    public int mInt2;
    java.lang.Object mObj1;
    public android.os.Parcelable mParcelable;
    public java.lang.String mString1;
    public android.content.res.ColorStateList mTintList;
    android.graphics.PorterDuff$Mode mTintMode;
    public java.lang.String mTintModeStr;
    public int mType;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
    }
    public <init>():void {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mParcelable:android.os.Parcelable
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintModeStr:java.lang.String
        // invoke: androidx.versionedparcelable.CustomVersionedParcelable.<init>():void
    }
    private <init>(int):void {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mParcelable:android.os.Parcelable
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintModeStr:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // invoke: androidx.versionedparcelable.CustomVersionedParcelable.<init>():void
    }
    public static createFromBundle(android.os.Bundle):androidx.core.graphics.drawable.IconCompat {
        // registers=5, insnsUnits=140, instructions=60, tries=0
        // const-string: "type"
        // const-string: "int1"
        // const-string: "int2"
        // const-string: "string1"
        // const-string: "tint_list"
        // const-string: "tint_mode"
        // const-string: "obj"
        // const-string: "Unknown type "
        // const-string: "IconCompat"
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: android.content.res.ColorStateList
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.graphics.PorterDuff$Mode.valueOf(java.lang.String):android.graphics.PorterDuff$Mode
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getByteArray(java.lang.String):byte[]
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
    }
    public static createFromIcon(android.content.Context, android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat {
        // registers=4, insnsUnits=68, instructions=37, tries=1
        // const-string: "Icon resource cannot be found"
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.getType(android.graphics.drawable.Icon):int
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri(android.graphics.drawable.Icon):android.net.Uri
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithAdaptiveBitmapContentUri(android.net.Uri):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri(android.graphics.drawable.Icon):android.net.Uri
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithContentUri(android.net.Uri):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getResPackage(android.graphics.drawable.Icon):java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.getResources(android.content.Context, java.lang.String):android.content.res.Resources
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId(android.graphics.drawable.Icon):int
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createFromIcon(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.getType(android.graphics.drawable.Icon):int
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri(android.graphics.drawable.Icon):android.net.Uri
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithAdaptiveBitmapContentUri(android.net.Uri):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri(android.graphics.drawable.Icon):android.net.Uri
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithContentUri(android.net.Uri):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getResPackage(android.graphics.drawable.Icon):java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId(android.graphics.drawable.Icon):int
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat
    }
    public static createFromIconOrNullIfZeroResId(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // invoke: androidx.core.graphics.drawable.IconCompat.getType(android.graphics.drawable.Icon):int
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId(android.graphics.drawable.Icon):int
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromIcon(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat
    }
    static createLegacyIconFromAdaptiveIcon(android.graphics.Bitmap, boolean):android.graphics.Bitmap {
        // registers=11, insnsUnits=136, instructions=65, tries=0
        // type-ref: android.graphics.Canvas
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.BitmapShader
        // type-ref: android.graphics.Matrix
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.Shader$TileMode->CLAMP:android.graphics.Shader$TileMode
        // field-ref: android.graphics.Shader$TileMode->CLAMP:android.graphics.Shader$TileMode
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setShadowLayer(float, float, float, int):void
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Paint.setShadowLayer(float, float, float, int):void
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Paint.clearShadowLayer():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.BitmapShader.<init>(android.graphics.Bitmap, android.graphics.Shader$TileMode, android.graphics.Shader$TileMode):void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Matrix.setTranslate(float, float):void
        // invoke: android.graphics.BitmapShader.setLocalMatrix(android.graphics.Matrix):void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.setBitmap(android.graphics.Bitmap):void
    }
    public static createWithAdaptiveBitmap(android.graphics.Bitmap):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Bitmap must not be null."
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithAdaptiveBitmapContentUri(android.net.Uri):androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Uri must not be null."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithAdaptiveBitmapContentUri(java.lang.String):androidx.core.graphics.drawable.IconCompat
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithAdaptiveBitmapContentUri(java.lang.String):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Uri must not be null."
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithBitmap(android.graphics.Bitmap):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Bitmap must not be null."
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithContentUri(android.net.Uri):androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Uri must not be null."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithContentUri(java.lang.String):androidx.core.graphics.drawable.IconCompat
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithContentUri(java.lang.String):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Uri must not be null."
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithData(byte[], int, int):androidx.core.graphics.drawable.IconCompat {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "Data must not be null."
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithResource(android.content.Context, int):androidx.core.graphics.drawable.IconCompat {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "Context must not be null."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat {
        // registers=5, insnsUnits=50, instructions=26, tries=1
        // const-string: "Icon resource cannot be found"
        // const-string: "Drawable resource ID must not be 0"
        // const-string: "Package must not be null."
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.<init>(int):void
        // invoke: android.content.res.Resources.getResourceName(int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static getResId(android.graphics.drawable.Icon):int {
        // registers=7, insnsUnits=56, instructions=31, tries=1
        // const-string: "Unable to get icon resource"
        // const-string: "IconCompat"
        // const-string: "getResId"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Icon.getResId():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getResPackage(android.graphics.drawable.Icon):java.lang.String {
        // registers=8, insnsUnits=53, instructions=30, tries=1
        // const-string: "Unable to get icon package"
        // const-string: "IconCompat"
        // const-string: "getResPackage"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Icon.getResPackage():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getResources(android.content.Context, java.lang.String):android.content.res.Resources {
        // registers=5, insnsUnits=51, instructions=29, tries=1
        // const-string: "android"
        // const-string: "Unable to find pkg=%s for icon"
        // const-string: "IconCompat"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getResourcesForApplication(android.content.pm.ApplicationInfo):android.content.res.Resources
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getType(android.graphics.drawable.Icon):int {
        // registers=8, insnsUnits=102, instructions=50, tries=1
        // const-string: "Unable to get icon type "
        // const-string: "IconCompat"
        // const-string: "getType"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Icon.getType():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getUri(android.graphics.drawable.Icon):android.net.Uri {
        // registers=8, insnsUnits=53, instructions=30, tries=1
        // const-string: "Unable to get icon uri"
        // const-string: "IconCompat"
        // const-string: "getUri"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.net.Uri
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Icon.getUri():android.net.Uri
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private loadDrawableInner(android.content.Context):android.graphics.drawable.Drawable {
        // registers=7, insnsUnits=208, instructions=99, tries=1
        // const-string: "Unable to load resource 0x%08x from pkg=%s"
        // const-string: "IconCompat"
        // type-ref: android.graphics.drawable.AdaptiveIconDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: byte[]
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.getUriInputStream(android.content.Context):java.io.InputStream
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: android.graphics.drawable.AdaptiveIconDrawable.<init>(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: androidx.core.graphics.drawable.IconCompat.createLegacyIconFromAdaptiveIcon(android.graphics.Bitmap, boolean):android.graphics.Bitmap
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.core.graphics.drawable.IconCompat.createLegacyIconFromAdaptiveIcon(android.graphics.Bitmap, boolean):android.graphics.Bitmap
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getUriInputStream(android.content.Context):java.io.InputStream
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.BitmapFactory.decodeByteArray(byte[], int, int):android.graphics.Bitmap
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getResPackage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.getResources(android.content.Context, java.lang.String):android.content.res.Resources
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.core.content.res.ResourcesCompat.getDrawable(android.content.res.Resources, int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
    }
    private static typeToString(int):java.lang.String {
        // registers=1, insnsUnits=40, instructions=15, tries=0
        // const-string: "UNKNOWN"
        // const-string: "URI_MASKABLE"
        // const-string: "BITMAP_MASKABLE"
        // const-string: "URI"
        // const-string: "DATA"
        // const-string: "RESOURCE"
        // const-string: "BITMAP"
    }
    public addToShortcutIntent(android.content.Intent, android.graphics.drawable.Drawable, android.content.Context):void {
        // registers=8, insnsUnits=198, instructions=98, tries=1
        // const-string: "Icon type not supported for intent shortcuts"
        // const-string: "android.intent.extra.shortcut.ICON_RESOURCE"
        // const-string: "activity"
        // const-string: "Can't find package "
        // const-string: "android.intent.extra.shortcut.ICON"
        // type-ref: android.graphics.Bitmap
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: android.app.ActivityManager
        // type-ref: android.graphics.Canvas
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Canvas
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.checkResource(android.content.Context):void
        // invoke: androidx.core.graphics.drawable.IconCompat.createLegacyIconFromAdaptiveIcon(android.graphics.Bitmap, boolean):android.graphics.Bitmap
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getResPackage():java.lang.String
        // invoke: android.content.Context.createPackageContext(java.lang.String, int):android.content.Context
        // invoke: android.content.Intent$ShortcutIconResource.fromContext(android.content.Context, int):android.content.Intent$ShortcutIconResource
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getLauncherLargeIconSize():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: android.graphics.Bitmap.getConfig():android.graphics.Bitmap$Config
        // invoke: android.graphics.Bitmap.copy(android.graphics.Bitmap$Config, boolean):android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public checkResource(android.content.Context):void {
        // registers=10, insnsUnits=112, instructions=56, tries=0
        // const-string: ":"
        // const-string: "/"
        // const-string: "0_resource_name_obfuscated"
        // const-string: "IconCompat"
        // const-string: "Found obfuscated resource, not trying to update resource id for it"
        // const-string: "Id has changed for "
        // const-string: " "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.core.graphics.drawable.IconCompat.getResPackage():java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.getResources(android.content.Context, java.lang.String):android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public getBitmap():android.graphics.Bitmap {
        // registers=4, insnsUnits=67, instructions=36, tries=0
        // const-string: "called getBitmap() on "
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.createLegacyIconFromAdaptiveIcon(android.graphics.Bitmap, boolean):android.graphics.Bitmap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getResId():int {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // const-string: "called getResId() on "
        // type-ref: android.graphics.drawable.Icon
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId(android.graphics.drawable.Icon):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getResPackage():java.lang.String {
        // registers=4, insnsUnits=73, instructions=38, tries=0
        // const-string: ":"
        // const-string: "called getResPackage() on "
        // type-ref: android.graphics.drawable.Icon
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // invoke: androidx.core.graphics.drawable.IconCompat.getResPackage(android.graphics.drawable.Icon):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getType():int {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: android.graphics.drawable.Icon
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // invoke: androidx.core.graphics.drawable.IconCompat.getType(android.graphics.drawable.Icon):int
    }
    public getUri():android.net.Uri {
        // registers=4, insnsUnits=61, instructions=32, tries=0
        // const-string: "called getUri() on "
        // type-ref: android.graphics.drawable.Icon
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri(android.graphics.drawable.Icon):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public getUriInputStream(android.content.Context):java.io.InputStream {
        // registers=6, insnsUnits=96, instructions=47, tries=2
        // const-string: "content"
        // const-string: "IconCompat"
        // const-string: "file"
        // const-string: "Unable to load image from path: "
        // const-string: "Unable to load image from URI: "
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri():android.net.Uri
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.openInputStream(android.net.Uri):java.io.InputStream
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public loadDrawable(android.content.Context):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // invoke: androidx.core.graphics.drawable.IconCompat.checkResource(android.content.Context):void
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon(android.content.Context):android.graphics.drawable.Icon
        // invoke: android.graphics.drawable.Icon.loadDrawable(android.content.Context):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.IconCompat.loadDrawableInner(android.content.Context):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
    }
    public onPostParceling():void {
        // registers=5, insnsUnits=114, instructions=52, tries=0
        // const-string: "UTF-16"
        // const-string: ":"
        // const-string: "Invalid icon"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintModeStr:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mParcelable:android.os.Parcelable
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mParcelable:android.os.Parcelable
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: android.graphics.PorterDuff$Mode.valueOf(java.lang.String):android.graphics.PorterDuff$Mode
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public onPreParceling(boolean):void {
        // registers=5, insnsUnits=126, instructions=56, tries=0
        // const-string: "UTF-16"
        // const-string: "Can't serialize Icon created with IconCompat#createFromIcon"
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: android.graphics.Bitmap
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: android.os.Parcelable
        // type-ref: android.os.Parcelable
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintModeStr:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: android.graphics.Bitmap$CompressFormat->PNG:android.graphics.Bitmap$CompressFormat
        // field-ref: androidx.core.graphics.drawable.IconCompat->mData:byte[]
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mParcelable:android.os.Parcelable
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mParcelable:android.os.Parcelable
        // invoke: android.graphics.PorterDuff$Mode.name():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: android.graphics.Bitmap.compress(android.graphics.Bitmap$CompressFormat, int, java.io.OutputStream):boolean
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setTint(int):androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: androidx.core.graphics.drawable.IconCompat.setTintList(android.content.res.ColorStateList):androidx.core.graphics.drawable.IconCompat
    }
    public setTintList(android.content.res.ColorStateList):androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
    }
    public setTintMode(android.graphics.PorterDuff$Mode):androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
    }
    public toBundle():android.os.Bundle {
        // registers=4, insnsUnits=124, instructions=48, tries=0
        // const-string: "obj"
        // const-string: "Invalid icon"
        // const-string: "type"
        // const-string: "int1"
        // const-string: "int2"
        // const-string: "string1"
        // const-string: "tint_list"
        // const-string: "tint_mode"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: android.graphics.Bitmap
        // type-ref: android.os.Parcelable
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putByteArray(java.lang.String, byte[]):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.graphics.PorterDuff$Mode.name():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public toIcon():android.graphics.drawable.Icon {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon(android.content.Context):android.graphics.drawable.Icon
    }
    public toIcon(android.content.Context):android.graphics.drawable.Icon {
        // registers=6, insnsUnits=232, instructions=106, tries=0
        // const-string: "Unknown type"
        // const-string: "Cannot load adaptive icon from uri: "
        // const-string: "Context is required to resolve the file uri of the icon: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // type-ref: java.lang.String
        // type-ref: byte[]
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.drawable.Icon
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri():android.net.Uri
        // invoke: android.graphics.drawable.Icon.createWithAdaptiveBitmapContentUri(android.net.Uri):android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.getUriInputStream(android.content.Context):java.io.InputStream
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: android.graphics.drawable.Icon.createWithAdaptiveBitmap(android.graphics.Bitmap):android.graphics.drawable.Icon
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: androidx.core.graphics.drawable.IconCompat.createLegacyIconFromAdaptiveIcon(android.graphics.Bitmap, boolean):android.graphics.Bitmap
        // invoke: android.graphics.drawable.Icon.createWithBitmap(android.graphics.Bitmap):android.graphics.drawable.Icon
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.graphics.drawable.IconCompat.getUri():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.graphics.drawable.Icon.createWithAdaptiveBitmap(android.graphics.Bitmap):android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.createLegacyIconFromAdaptiveIcon(android.graphics.Bitmap, boolean):android.graphics.Bitmap
        // invoke: android.graphics.drawable.Icon.createWithBitmap(android.graphics.Bitmap):android.graphics.drawable.Icon
        // invoke: android.graphics.drawable.Icon.createWithContentUri(java.lang.String):android.graphics.drawable.Icon
        // invoke: android.graphics.drawable.Icon.createWithData(byte[], int, int):android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.getResPackage():java.lang.String
        // invoke: android.graphics.drawable.Icon.createWithResource(java.lang.String, int):android.graphics.drawable.Icon
        // invoke: android.graphics.drawable.Icon.createWithBitmap(android.graphics.Bitmap):android.graphics.drawable.Icon
        // invoke: android.graphics.drawable.Icon.setTintList(android.content.res.ColorStateList):android.graphics.drawable.Icon
        // invoke: android.graphics.drawable.Icon.setTintMode(android.graphics.PorterDuff$Mode):android.graphics.drawable.Icon
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=198, instructions=85, tries=0
        // const-string: "Icon(typ="
        // const-string: " uri="
        // const-string: " len="
        // const-string: " off="
        // const-string: " pkg="
        // const-string: " id="
        // const-string: "0x%08x"
        // const-string: " size="
        // const-string: "x"
        // const-string: " tint="
        // const-string: " mode="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mType:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt1:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mInt2:int
        // field-ref: androidx.core.graphics.drawable.IconCompat->mString1:java.lang.String
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mObj1:java.lang.Object
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.IconCompat->mTintMode:android.graphics.PorterDuff$Mode
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: androidx.core.graphics.drawable.IconCompat.typeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
