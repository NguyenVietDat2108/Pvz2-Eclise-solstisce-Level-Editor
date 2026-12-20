package androidx.core.graphics;
// SourceFile: TypefaceCompatApi21Impl.java from classes.dex
class TypefaceCompatApi21Impl extends androidx.core.graphics.TypefaceCompatBaseImpl {
    private static final java.lang.String ADD_FONT_WEIGHT_STYLE_METHOD;
    private static final java.lang.String CREATE_FROM_FAMILIES_WITH_DEFAULT_METHOD;
    private static final java.lang.String FONT_FAMILY_CLASS;
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sAddFontWeightStyle;
    private static java.lang.reflect.Method sCreateFromFamiliesWithDefault;
    private static java.lang.Class sFontFamily;
    private static java.lang.reflect.Constructor sFontFamilyCtor;
    private static boolean sHasInitBeenCalled;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.<init>():void
    }
    private static addFontWeightStyle(java.lang.Object, java.lang.String, int, boolean):boolean {
        // registers=7, insnsUnits=45, instructions=26, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sAddFontWeightStyle:java.lang.reflect.Method
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.init():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    private static createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface {
        // registers=5, insnsUnits=37, instructions=21, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.Typeface
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sFontFamily:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sCreateFromFamiliesWithDefault:java.lang.reflect.Method
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.init():void
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    private getFile(android.os.ParcelFileDescriptor):java.io.File {
        // registers=5, insnsUnits=45, instructions=22, tries=1
        // const-string: "/proc/self/fd/"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: android.system.StructStat->st_mode:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.ParcelFileDescriptor.getFd():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.system.Os.readlink(java.lang.String):java.lang.String
        // invoke: android.system.Os.stat(java.lang.String):android.system.StructStat
        // invoke: android.system.OsConstants.S_ISREG(int):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    private static init():void {
        // registers=9, insnsUnits=95, instructions=55, tries=1
        // const-string: "android.graphics.FontFamily"
        // const-string: "addFontWeightStyle"
        // const-string: "createFromFamiliesWithDefault"
        // const-string: "TypefaceCompatApi21Impl"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: android.graphics.Typeface
        // type-ref: java.lang.Class[]
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sHasInitBeenCalled:boolean
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sHasInitBeenCalled:boolean
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sFontFamilyCtor:java.lang.reflect.Constructor
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sFontFamily:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sAddFontWeightStyle:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sCreateFromFamiliesWithDefault:java.lang.reflect.Method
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
    private static newFamily():java.lang.Object {
        // registers=2, insnsUnits=24, instructions=15, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.core.graphics.TypefaceCompatApi21Impl->sFontFamilyCtor:java.lang.reflect.Constructor
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.init():void
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface {
        // registers=12, insnsUnits=78, instructions=42, tries=2
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.newFamily():java.lang.Object
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry.getEntries():androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]
        // invoke: androidx.core.graphics.TypefaceCompatUtil.getTempFile(android.content.Context):java.io.File
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getResourceId():int
        // invoke: androidx.core.graphics.TypefaceCompatUtil.copyToFile(java.io.File, android.content.res.Resources, int):boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getWeight():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.isItalic():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.addFontWeightStyle(java.lang.Object, java.lang.String, int, boolean):boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface
    }
    public createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface {
        // registers=8, insnsUnits=100, instructions=54, tries=11
        // const-string: "r"
        // type-ref: java.io.FileInputStream
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.findBestInfo(androidx.core.provider.FontsContractCompat$FontInfo[], int):androidx.core.provider.FontsContractCompat$FontInfo
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getUri():android.net.Uri
        // invoke: android.content.ContentResolver.openFileDescriptor(android.net.Uri, java.lang.String, android.os.CancellationSignal):android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.getFile(android.os.ParcelFileDescriptor):java.io.File
        // invoke: java.io.File.canRead():boolean
        // invoke: android.graphics.Typeface.createFromFile(java.io.File):android.graphics.Typeface
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.createFromInputStream(android.content.Context, java.io.InputStream):android.graphics.Typeface
        // invoke: java.io.FileInputStream.close():void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
}
