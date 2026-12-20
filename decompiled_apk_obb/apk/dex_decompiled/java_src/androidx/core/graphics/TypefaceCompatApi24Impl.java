package androidx.core.graphics;
// SourceFile: TypefaceCompatApi24Impl.java from classes.dex
class TypefaceCompatApi24Impl extends androidx.core.graphics.TypefaceCompatBaseImpl {
    private static final java.lang.String ADD_FONT_WEIGHT_STYLE_METHOD;
    private static final java.lang.String CREATE_FROM_FAMILIES_WITH_DEFAULT_METHOD;
    private static final java.lang.String FONT_FAMILY_CLASS;
    private static final java.lang.String TAG;
    private static final java.lang.reflect.Method sAddFontWeightStyle;
    private static final java.lang.reflect.Method sCreateFromFamiliesWithDefault;
    private static final java.lang.Class sFontFamily;
    private static final java.lang.reflect.Constructor sFontFamilyCtor;

    static <clinit>():void {
        // registers=9, insnsUnits=98, instructions=57, tries=1
        // const-string: "android.graphics.FontFamily"
        // const-string: "addFontWeightStyle"
        // const-string: "createFromFamiliesWithDefault"
        // const-string: "TypefaceCompatApi24Impl"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.util.List
        // type-ref: android.graphics.Typeface
        // type-ref: java.lang.Class[]
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sFontFamilyCtor:java.lang.reflect.Constructor
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sFontFamily:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sAddFontWeightStyle:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sCreateFromFamiliesWithDefault:java.lang.reflect.Method
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.<init>():void
    }
    private static addFontWeightStyle(java.lang.Object, java.nio.ByteBuffer, int, int, boolean):boolean {
        // registers=8, insnsUnits=45, instructions=27, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sAddFontWeightStyle:java.lang.reflect.Method
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface {
        // registers=5, insnsUnits=26, instructions=15, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.Typeface
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sFontFamily:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sCreateFromFamiliesWithDefault:java.lang.reflect.Method
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public static isUsable():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // const-string: "TypefaceCompatApi24Impl"
        // const-string: "Unable to collect necessary private methods.Fallback to legacy implementation."
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sAddFontWeightStyle:java.lang.reflect.Method
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private static newFamily():java.lang.Object {
        // registers=2, insnsUnits=12, instructions=8, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: androidx.core.graphics.TypefaceCompatApi24Impl->sFontFamilyCtor:java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
    }
    public createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface {
        // registers=12, insnsUnits=56, instructions=32, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.newFamily():java.lang.Object
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry.getEntries():androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getResourceId():int
        // invoke: androidx.core.graphics.TypefaceCompatUtil.copyToDirectBuffer(android.content.Context, android.content.res.Resources, int):java.nio.ByteBuffer
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getTtcIndex():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getWeight():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.isItalic():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.addFontWeightStyle(java.lang.Object, java.nio.ByteBuffer, int, int, boolean):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface
    }
    public createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface {
        // registers=14, insnsUnits=75, instructions=41, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: java.nio.ByteBuffer
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.newFamily():java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getUri():android.net.Uri
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.graphics.TypefaceCompatUtil.mmap(android.content.Context, android.os.CancellationSignal, android.net.Uri):java.nio.ByteBuffer
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getTtcIndex():int
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getWeight():int
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.isItalic():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.addFontWeightStyle(java.lang.Object, java.nio.ByteBuffer, int, int, boolean):boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
    }
}
