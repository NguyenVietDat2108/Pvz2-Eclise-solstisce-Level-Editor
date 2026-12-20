package androidx.core.os;
// SourceFile: ConfigurationCompat.java from classes.dex
public final class ConfigurationCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getLocales(android.content.res.Configuration):androidx.core.os.LocaleListCompat {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // type-ref: java.util.Locale[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // invoke: android.content.res.Configuration.getLocales():android.os.LocaleList
        // invoke: androidx.core.os.LocaleListCompat.wrap(android.os.LocaleList):androidx.core.os.LocaleListCompat
        // invoke: androidx.core.os.LocaleListCompat.create(java.util.Locale[]):androidx.core.os.LocaleListCompat
    }
}
