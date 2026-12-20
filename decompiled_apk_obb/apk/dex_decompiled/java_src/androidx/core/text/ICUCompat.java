package androidx.core.text;
// SourceFile: ICUCompat.java from classes.dex
public final class ICUCompat {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sAddLikelySubtagsMethod;
    private static java.lang.reflect.Method sGetScriptMethod;

    static <clinit>():void {
        // registers=7, insnsUnits=88, instructions=48, tries=2
        // const-string: "addLikelySubtags"
        // const-string: "libcore.icu.ICU"
        // const-string: "getScript"
        // const-string: "ICUCompat"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Class[]
        // type-ref: java.util.Locale
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.ICUCompat->sGetScriptMethod:java.lang.reflect.Method
        // field-ref: androidx.core.text.ICUCompat->sAddLikelySubtagsMethod:java.lang.reflect.Method
        // field-ref: androidx.core.text.ICUCompat->sGetScriptMethod:java.lang.reflect.Method
        // field-ref: androidx.core.text.ICUCompat->sAddLikelySubtagsMethod:java.lang.reflect.Method
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.ICUCompat->sAddLikelySubtagsMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static addLikelySubtags(java.util.Locale):java.lang.String {
        // registers=5, insnsUnits=34, instructions=20, tries=1
        // const-string: "ICUCompat"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // field-ref: androidx.core.text.ICUCompat->sAddLikelySubtagsMethod:java.lang.reflect.Method
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
    }
    private static getScript(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=30, instructions=18, tries=1
        // const-string: "ICUCompat"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // field-ref: androidx.core.text.ICUCompat->sGetScriptMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
    }
    public static maximizeAndGetScript(java.util.Locale):java.lang.String {
        // registers=5, insnsUnits=73, instructions=41, tries=1
        // const-string: "ICUCompat"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Locale
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.ICUCompat->sAddLikelySubtagsMethod:java.lang.reflect.Method
        // invoke: android.icu.util.ULocale.forLocale(java.util.Locale):android.icu.util.ULocale
        // invoke: android.icu.util.ULocale.addLikelySubtags(android.icu.util.ULocale):android.icu.util.ULocale
        // invoke: android.icu.util.ULocale.getScript():java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.util.Locale.getScript():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
        // invoke: java.util.Locale.getScript():java.lang.String
        // invoke: androidx.core.text.ICUCompat.addLikelySubtags(java.util.Locale):java.lang.String
        // invoke: androidx.core.text.ICUCompat.getScript(java.lang.String):java.lang.String
    }
}
