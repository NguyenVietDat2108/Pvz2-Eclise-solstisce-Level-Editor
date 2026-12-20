package androidx.core.content;
// SourceFile: SharedPreferencesCompat.java from classes.dex
public final class SharedPreferencesCompat$EditorCompat {
    private static androidx.core.content.SharedPreferencesCompat$EditorCompat sInstance;
    private final androidx.core.content.SharedPreferencesCompat$EditorCompat$Helper mHelper;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.core.content.SharedPreferencesCompat$EditorCompat$Helper
        // field-ref: androidx.core.content.SharedPreferencesCompat$EditorCompat->mHelper:androidx.core.content.SharedPreferencesCompat$EditorCompat$Helper
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.content.SharedPreferencesCompat$EditorCompat$Helper.<init>():void
    }
    public static getInstance():androidx.core.content.SharedPreferencesCompat$EditorCompat {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.content.SharedPreferencesCompat$EditorCompat
        // field-ref: androidx.core.content.SharedPreferencesCompat$EditorCompat->sInstance:androidx.core.content.SharedPreferencesCompat$EditorCompat
        // field-ref: androidx.core.content.SharedPreferencesCompat$EditorCompat->sInstance:androidx.core.content.SharedPreferencesCompat$EditorCompat
        // field-ref: androidx.core.content.SharedPreferencesCompat$EditorCompat->sInstance:androidx.core.content.SharedPreferencesCompat$EditorCompat
        // invoke: androidx.core.content.SharedPreferencesCompat$EditorCompat.<init>():void
    }
    public apply(android.content.SharedPreferences$Editor):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.content.SharedPreferencesCompat$EditorCompat->mHelper:androidx.core.content.SharedPreferencesCompat$EditorCompat$Helper
        // invoke: androidx.core.content.SharedPreferencesCompat$EditorCompat$Helper.apply(android.content.SharedPreferences$Editor):void
    }
}
