package androidx.core.os;
// SourceFile: LocaleListPlatformWrapper.java from classes.dex
final class LocaleListPlatformWrapper implements androidx.core.os.LocaleListInterface {
    private final android.os.LocaleList mLocaleList;

    <init>(android.os.LocaleList):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: androidx.core.os.LocaleListInterface
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: androidx.core.os.LocaleListInterface.getLocaleList():java.lang.Object
        // invoke: android.os.LocaleList.equals(java.lang.Object):boolean
    }
    public get(int):java.util.Locale {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.get(int):java.util.Locale
    }
    public getFirstMatch(java.lang.String[]):java.util.Locale {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.getFirstMatch(java.lang.String[]):java.util.Locale
    }
    public getLocaleList():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.hashCode():int
    }
    public indexOf(java.util.Locale):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.indexOf(java.util.Locale):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.isEmpty():boolean
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.size():int
    }
    public toLanguageTags():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.toLanguageTags():java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.os.LocaleListPlatformWrapper->mLocaleList:android.os.LocaleList
        // invoke: android.os.LocaleList.toString():java.lang.String
    }
}
