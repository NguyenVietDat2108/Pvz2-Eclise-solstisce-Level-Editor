package androidx.core.telephony.mbms;
// SourceFile: MbmsHelper.java from classes.dex
public final class MbmsHelper {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getBestNameForService(android.content.Context, android.telephony.mbms.ServiceInfo):java.lang.CharSequence {
        // registers=7, insnsUnits=75, instructions=41, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.util.Locale
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.getLocales():android.os.LocaleList
        // invoke: android.telephony.mbms.ServiceInfo.getNamedContentLocales():java.util.Set
        // invoke: java.util.Set.size():int
        // invoke: android.telephony.mbms.ServiceInfo.getNamedContentLocales():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Locale.toLanguageTag():java.lang.String
        // invoke: android.os.LocaleList.getFirstMatch(java.lang.String[]):java.util.Locale
        // invoke: android.telephony.mbms.ServiceInfo.getNameForLocale(java.util.Locale):java.lang.CharSequence
    }
}
