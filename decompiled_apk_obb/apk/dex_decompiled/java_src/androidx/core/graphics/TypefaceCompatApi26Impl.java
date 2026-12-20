package androidx.core.graphics;
// SourceFile: TypefaceCompatApi26Impl.java from classes.dex
public class TypefaceCompatApi26Impl extends androidx.core.graphics.TypefaceCompatApi21Impl {
    private static final java.lang.String ABORT_CREATION_METHOD;
    private static final java.lang.String ADD_FONT_FROM_ASSET_MANAGER_METHOD;
    private static final java.lang.String ADD_FONT_FROM_BUFFER_METHOD;
    private static final java.lang.String CREATE_FROM_FAMILIES_WITH_DEFAULT_METHOD;
    private static final java.lang.String FONT_FAMILY_CLASS;
    private static final java.lang.String FREEZE_METHOD;
    private static final int RESOLVE_BY_FONT_TABLE;
    private static final java.lang.String TAG;
    protected final java.lang.reflect.Method mAbortCreation;
    protected final java.lang.reflect.Method mAddFontFromAssetManager;
    protected final java.lang.reflect.Method mAddFontFromBuffer;
    protected final java.lang.reflect.Method mCreateFromFamiliesWithDefault;
    protected final java.lang.Class mFontFamily;
    protected final java.lang.reflect.Constructor mFontFamilyCtor;
    protected final java.lang.reflect.Method mFreeze;

    public <init>():void {
        // registers=9, insnsUnits=90, instructions=50, tries=1
        // const-string: "Unable to collect necessary methods for class "
        // const-string: "TypefaceCompatApi26Impl"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mFontFamily:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mFontFamilyCtor:java.lang.reflect.Constructor
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAddFontFromAssetManager:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAddFontFromBuffer:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mFreeze:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAbortCreation:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mCreateFromFamiliesWithDefault:java.lang.reflect.Method
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.<init>():void
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.obtainFontFamily():java.lang.Class
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.obtainFontFamilyCtor(java.lang.Class):java.lang.reflect.Constructor
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.obtainAddFontFromAssetManagerMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.obtainAddFontFromBufferMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.obtainFreezeMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.obtainAbortCreationMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.obtainCreateFromFamiliesWithDefaultMethod(java.lang.Class):java.lang.reflect.Method
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private abortCreation(java.lang.Object):void {
        // registers=4, insnsUnits=9, instructions=5, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAbortCreation:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    private addFontFromAssetManager(android.content.Context, java.lang.Object, java.lang.String, int, int, int, android.graphics.fonts.FontVariationAxis[]):boolean {
        // registers=11, insnsUnits=66, instructions=38, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAddFontFromAssetManager:java.lang.reflect.Method
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private addFontFromBuffer(java.lang.Object, java.nio.ByteBuffer, int, int, int):boolean {
        // registers=9, insnsUnits=45, instructions=27, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAddFontFromBuffer:java.lang.reflect.Method
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private freeze(java.lang.Object):boolean {
        // registers=5, insnsUnits=17, instructions=10, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mFreeze:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private isFontFamilyPrivateAPIAvailable():boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "TypefaceCompatApi26Impl"
        // const-string: "Unable to collect necessary private methods. Fallback to legacy implementation."
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAddFontFromAssetManager:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mAddFontFromAssetManager:java.lang.reflect.Method
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private newFamily():java.lang.Object {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mFontFamilyCtor:java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
    }
    protected createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface {
        // registers=7, insnsUnits=41, instructions=24, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.Typeface
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mFontFamily:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi26Impl->mCreateFromFamiliesWithDefault:java.lang.reflect.Method
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface {
        // registers=15, insnsUnits=82, instructions=47, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.isFontFamilyPrivateAPIAvailable():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.newFamily():java.lang.Object
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry.getEntries():androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getFileName():java.lang.String
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getTtcIndex():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getWeight():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.isItalic():boolean
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getVariationSettings():java.lang.String
        // invoke: android.graphics.fonts.FontVariationAxis.fromFontVariationSettings(java.lang.String):android.graphics.fonts.FontVariationAxis[]
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.addFontFromAssetManager(android.content.Context, java.lang.Object, java.lang.String, int, int, int, android.graphics.fonts.FontVariationAxis[]):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.abortCreation(java.lang.Object):void
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.freeze(java.lang.Object):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface
    }
    public createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface {
        // registers=15, insnsUnits=170, instructions=94, tries=5
        // const-string: "r"
        // type-ref: android.graphics.Typeface$Builder
        // type-ref: java.nio.ByteBuffer
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.isFontFamilyPrivateAPIAvailable():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.findBestInfo(androidx.core.provider.FontsContractCompat$FontInfo[], int):androidx.core.provider.FontsContractCompat$FontInfo
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getUri():android.net.Uri
        // invoke: android.content.ContentResolver.openFileDescriptor(android.net.Uri, java.lang.String, android.os.CancellationSignal):android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: android.graphics.Typeface$Builder.<init>(java.io.FileDescriptor):void
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getWeight():int
        // invoke: android.graphics.Typeface$Builder.setWeight(int):android.graphics.Typeface$Builder
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.isItalic():boolean
        // invoke: android.graphics.Typeface$Builder.setItalic(boolean):android.graphics.Typeface$Builder
        // invoke: android.graphics.Typeface$Builder.build():android.graphics.Typeface
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: androidx.core.graphics.TypefaceCompatUtil.readFontInfoIntoByteBuffer(android.content.Context, androidx.core.provider.FontsContractCompat$FontInfo[], android.os.CancellationSignal):java.util.Map
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.newFamily():java.lang.Object
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getUri():android.net.Uri
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getTtcIndex():int
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getWeight():int
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.isItalic():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.addFontFromBuffer(java.lang.Object, java.nio.ByteBuffer, int, int, int):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.abortCreation(java.lang.Object):void
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.abortCreation(java.lang.Object):void
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.freeze(java.lang.Object):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
    }
    public createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface {
        // registers=14, insnsUnits=49, instructions=31, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.isFontFamilyPrivateAPIAvailable():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.newFamily():java.lang.Object
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.addFontFromAssetManager(android.content.Context, java.lang.Object, java.lang.String, int, int, int, android.graphics.fonts.FontVariationAxis[]):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.abortCreation(java.lang.Object):void
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.freeze(java.lang.Object):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface
    }
    protected obtainAbortCreationMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "abortCreation"
        // type-ref: java.lang.Class[]
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
    protected obtainAddFontFromAssetManagerMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=5, insnsUnits=51, instructions=30, tries=0
        // const-string: "addFontFromAssetManager"
        // type-ref: java.lang.Class[]
        // type-ref: android.content.res.AssetManager
        // type-ref: java.lang.String
        // type-ref: android.graphics.fonts.FontVariationAxis[]
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
    protected obtainAddFontFromBufferMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=5, insnsUnits=35, instructions=21, tries=0
        // const-string: "addFontFromBuffer"
        // type-ref: java.lang.Class[]
        // type-ref: java.nio.ByteBuffer
        // type-ref: android.graphics.fonts.FontVariationAxis[]
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
    protected obtainCreateFromFamiliesWithDefaultMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=6, insnsUnits=36, instructions=20, tries=0
        // const-string: "createFromFamiliesWithDefault"
        // type-ref: android.graphics.Typeface
        // type-ref: java.lang.Class[]
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    protected obtainFontFamily():java.lang.Class {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "android.graphics.FontFamily"
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    protected obtainFontFamilyCtor(java.lang.Class):java.lang.reflect.Constructor {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // type-ref: java.lang.Class[]
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
    }
    protected obtainFreezeMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "freeze"
        // type-ref: java.lang.Class[]
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
}
