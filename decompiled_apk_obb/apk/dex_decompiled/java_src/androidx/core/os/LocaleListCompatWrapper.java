package androidx.core.os;
// SourceFile: LocaleListCompatWrapper.java from classes.dex
final class LocaleListCompatWrapper implements androidx.core.os.LocaleListInterface {
    private static final java.util.Locale EN_LATN;
    private static final java.util.Locale LOCALE_AR_XB;
    private static final java.util.Locale LOCALE_EN_XA;
    private static final java.util.Locale[] sEmptyList;
    private final java.util.Locale[] mList;
    private final java.lang.String mStringRepresentation;

    static <clinit>():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // const-string: "en"
        // const-string: "XA"
        // const-string: "ar"
        // const-string: "XB"
        // const-string: "en-Latn"
        // type-ref: java.util.Locale[]
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // field-ref: androidx.core.os.LocaleListCompatWrapper->sEmptyList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->LOCALE_EN_XA:java.util.Locale
        // field-ref: androidx.core.os.LocaleListCompatWrapper->LOCALE_AR_XB:java.util.Locale
        // field-ref: androidx.core.os.LocaleListCompatWrapper->EN_LATN:java.util.Locale
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String):void
        // invoke: androidx.core.os.LocaleListCompat.forLanguageTagCompat(java.lang.String):java.util.Locale
    }
    <init>(java.util.Locale[]):void {
        // registers=8, insnsUnits=122, instructions=59, tries=0
        // const-string: ""
        // const-string: "list["
        // const-string: "] is null"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashSet
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Locale
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Locale[]
        // type-ref: java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->sEmptyList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mStringRepresentation:java.lang.String
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mStringRepresentation:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: java.util.Locale.clone():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.os.LocaleListCompatWrapper.toLanguageTag(java.lang.StringBuilder, java.util.Locale):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private computeFirstMatch(java.util.Collection, boolean):java.util.Locale {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // invoke: androidx.core.os.LocaleListCompatWrapper.computeFirstMatchIndex(java.util.Collection, boolean):int
    }
    private computeFirstMatchIndex(java.util.Collection, boolean):int {
        // registers=7, insnsUnits=68, instructions=40, tries=0
        // type-ref: java.lang.String
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->EN_LATN:java.util.Locale
        // invoke: androidx.core.os.LocaleListCompatWrapper.findFirstMatchIndex(java.util.Locale):int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.os.LocaleListCompat.forLanguageTagCompat(java.lang.String):java.util.Locale
        // invoke: androidx.core.os.LocaleListCompatWrapper.findFirstMatchIndex(java.util.Locale):int
    }
    private findFirstMatchIndex(java.util.Locale):int {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // invoke: androidx.core.os.LocaleListCompatWrapper.matchScore(java.util.Locale, java.util.Locale):int
    }
    private static getLikelyScript(java.util.Locale):java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: ""
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.Locale.getScript():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
    }
    private static isPseudoLocale(java.util.Locale):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->LOCALE_EN_XA:java.util.Locale
        // field-ref: androidx.core.os.LocaleListCompatWrapper->LOCALE_AR_XB:java.util.Locale
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
    }
    private static matchScore(java.util.Locale, java.util.Locale):int {
        // registers=6, insnsUnits=80, instructions=45, tries=0
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.os.LocaleListCompatWrapper.isPseudoLocale(java.util.Locale):boolean
        // invoke: androidx.core.os.LocaleListCompatWrapper.isPseudoLocale(java.util.Locale):boolean
        // invoke: androidx.core.os.LocaleListCompatWrapper.getLikelyScript(java.util.Locale):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.os.LocaleListCompatWrapper.getLikelyScript(java.util.Locale):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static toLanguageTag(java.lang.StringBuilder, java.util.Locale):void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=42, instructions=27, tries=0
        // type-ref: androidx.core.os.LocaleListCompatWrapper
        // type-ref: androidx.core.os.LocaleListCompatWrapper
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
    }
    public get(int):java.util.Locale {
        // registers=4, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
    }
    public getFirstMatch(java.lang.String[]):java.util.Locale {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.core.os.LocaleListCompatWrapper.computeFirstMatch(java.util.Collection, boolean):java.util.Locale
    }
    public getLocaleList():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hashCode():int {
        // registers=5, insnsUnits=20, instructions=13, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // invoke: java.util.Locale.hashCode():int
    }
    public indexOf(java.util.Locale):int {
        // registers=5, insnsUnits=20, instructions=13, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
    }
    public size():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
    }
    public toLanguageTags():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mStringRepresentation:java.lang.String
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // const-string: "["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // field-ref: androidx.core.os.LocaleListCompatWrapper->mList:java.util.Locale[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
