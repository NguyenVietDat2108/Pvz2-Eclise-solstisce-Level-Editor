package androidx.core.os;
// SourceFile: LocaleListCompat.java from classes.dex
public final class LocaleListCompat {
    private static final androidx.core.os.LocaleListCompat sEmptyLocaleList;
    private androidx.core.os.LocaleListInterface mImpl;

    static <clinit>():void {
        // registers=1, insnsUnits=10, instructions=6, tries=0
        // type-ref: java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompat->sEmptyLocaleList:androidx.core.os.LocaleListCompat
        // invoke: androidx.core.os.LocaleListCompat.create(java.util.Locale[]):androidx.core.os.LocaleListCompat
    }
    private <init>(androidx.core.os.LocaleListInterface):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.util.Locale[]):androidx.core.os.LocaleListCompat {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: android.os.LocaleList
        // type-ref: androidx.core.os.LocaleListCompat
        // type-ref: androidx.core.os.LocaleListCompatWrapper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.LocaleList.<init>(java.util.Locale[]):void
        // invoke: androidx.core.os.LocaleListCompat.wrap(android.os.LocaleList):androidx.core.os.LocaleListCompat
        // invoke: androidx.core.os.LocaleListCompatWrapper.<init>(java.util.Locale[]):void
        // invoke: androidx.core.os.LocaleListCompat.<init>(androidx.core.os.LocaleListInterface):void
    }
    static forLanguageTagCompat(java.lang.String):java.util.Locale {
        // registers=7, insnsUnits=140, instructions=73, tries=0
        // const-string: "-"
        // const-string: "_"
        // const-string: "Can not parse language tag: ["
        // const-string: "]"
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Locale
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String):void
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String):void
    }
    public static forLanguageTags(java.lang.String):androidx.core.os.LocaleListCompat {
        // registers=6, insnsUnits=56, instructions=32, tries=0
        // const-string: ","
        // type-ref: java.util.Locale[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.util.Locale.forLanguageTag(java.lang.String):java.util.Locale
        // invoke: androidx.core.os.LocaleListCompat.forLanguageTagCompat(java.lang.String):java.util.Locale
        // invoke: androidx.core.os.LocaleListCompat.create(java.util.Locale[]):androidx.core.os.LocaleListCompat
        // invoke: androidx.core.os.LocaleListCompat.getEmptyLocaleList():androidx.core.os.LocaleListCompat
    }
    public static getAdjustedDefault():androidx.core.os.LocaleListCompat {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.util.Locale[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.LocaleList.getAdjustedDefault():android.os.LocaleList
        // invoke: androidx.core.os.LocaleListCompat.wrap(android.os.LocaleList):androidx.core.os.LocaleListCompat
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: androidx.core.os.LocaleListCompat.create(java.util.Locale[]):androidx.core.os.LocaleListCompat
    }
    public static getDefault():androidx.core.os.LocaleListCompat {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.util.Locale[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.LocaleList.getDefault():android.os.LocaleList
        // invoke: androidx.core.os.LocaleListCompat.wrap(android.os.LocaleList):androidx.core.os.LocaleListCompat
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: androidx.core.os.LocaleListCompat.create(java.util.Locale[]):androidx.core.os.LocaleListCompat
    }
    public static getEmptyLocaleList():androidx.core.os.LocaleListCompat {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->sEmptyLocaleList:androidx.core.os.LocaleListCompat
    }
    public static wrap(android.os.LocaleList):androidx.core.os.LocaleListCompat {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.core.os.LocaleListCompat
        // type-ref: androidx.core.os.LocaleListPlatformWrapper
        // invoke: androidx.core.os.LocaleListPlatformWrapper.<init>(android.os.LocaleList):void
        // invoke: androidx.core.os.LocaleListCompat.<init>(androidx.core.os.LocaleListInterface):void
    }
    public static wrap(java.lang.Object):androidx.core.os.LocaleListCompat {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.os.LocaleList
        // invoke: androidx.core.os.LocaleListCompat.wrap(android.os.LocaleList):androidx.core.os.LocaleListCompat
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: androidx.core.os.LocaleListCompat
        // type-ref: androidx.core.os.LocaleListCompat
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public get(int):java.util.Locale {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: androidx.core.os.LocaleListInterface.get(int):java.util.Locale
    }
    public getFirstMatch(java.lang.String[]):java.util.Locale {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: androidx.core.os.LocaleListInterface.getFirstMatch(java.lang.String[]):java.util.Locale
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: java.lang.Object.hashCode():int
    }
    public indexOf(java.util.Locale):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: androidx.core.os.LocaleListInterface.indexOf(java.util.Locale):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: androidx.core.os.LocaleListInterface.isEmpty():boolean
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: androidx.core.os.LocaleListInterface.size():int
    }
    public toLanguageTags():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: androidx.core.os.LocaleListInterface.toLanguageTags():java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public unwrap():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListCompat->mImpl:androidx.core.os.LocaleListInterface
        // invoke: androidx.core.os.LocaleListInterface.getLocaleList():java.lang.Object
    }
}
