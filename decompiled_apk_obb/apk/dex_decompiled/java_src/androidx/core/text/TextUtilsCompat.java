package androidx.core.text;
// SourceFile: TextUtilsCompat.java from classes.dex
public final class TextUtilsCompat {
    private static final java.lang.String ARAB_SCRIPT_SUBTAG;
    private static final java.lang.String HEBR_SCRIPT_SUBTAG;
    private static final java.util.Locale ROOT;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: ""
        // type-ref: java.util.Locale
        // field-ref: androidx.core.text.TextUtilsCompat->ROOT:java.util.Locale
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getLayoutDirectionFromFirstChar(java.util.Locale):int {
        // registers=4, insnsUnits=21, instructions=13, tries=0
        // invoke: java.util.Locale.getDisplayName(java.util.Locale):java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.getDirectionality(char):byte
    }
    public static getLayoutDirectionFromLocale(java.util.Locale):int {
        // registers=3, insnsUnits=52, instructions=29, tries=0
        // const-string: "Arab"
        // const-string: "Hebr"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.text.TextUtilsCompat->ROOT:java.util.Locale
        // invoke: android.text.TextUtils.getLayoutDirectionFromLocale(java.util.Locale):int
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: androidx.core.text.ICUCompat.maximizeAndGetScript(java.util.Locale):java.lang.String
        // invoke: androidx.core.text.TextUtilsCompat.getLayoutDirectionFromFirstChar(java.util.Locale):int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static htmlEncode(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=88, instructions=45, tries=0
        // const-string: "&#39;"
        // const-string: "&amp;"
        // const-string: "&gt;"
        // const-string: "&lt;"
        // const-string: "&quot;"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.text.TextUtils.htmlEncode(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
