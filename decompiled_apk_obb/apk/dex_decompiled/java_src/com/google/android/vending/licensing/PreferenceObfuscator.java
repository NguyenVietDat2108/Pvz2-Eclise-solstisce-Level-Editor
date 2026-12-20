package com.google.android.vending.licensing;
// SourceFile: PreferenceObfuscator.java from classes2.dex
public class PreferenceObfuscator {
    private static final java.lang.String TAG;
    private android.content.SharedPreferences$Editor mEditor;
    private final com.google.android.vending.licensing.Obfuscator mObfuscator;
    private final android.content.SharedPreferences mPreferences;

    public <init>(android.content.SharedPreferences, com.google.android.vending.licensing.Obfuscator):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mPreferences:android.content.SharedPreferences
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mObfuscator:com.google.android.vending.licensing.Obfuscator
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mEditor:android.content.SharedPreferences$Editor
        // invoke: java.lang.Object.<init>():void
    }
    public commit():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mEditor:android.content.SharedPreferences$Editor
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mEditor:android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public getString(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=39, instructions=19, tries=1
        // const-string: "Validation error while reading preference: "
        // const-string: "PreferenceObfuscator"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mPreferences:android.content.SharedPreferences
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mObfuscator:com.google.android.vending.licensing.Obfuscator
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.vending.licensing.Obfuscator.unobfuscate(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public putString(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mEditor:android.content.SharedPreferences$Editor
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mPreferences:android.content.SharedPreferences
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mEditor:android.content.SharedPreferences$Editor
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mObfuscator:com.google.android.vending.licensing.Obfuscator
        // field-ref: com.google.android.vending.licensing.PreferenceObfuscator->mEditor:android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.android.vending.licensing.Obfuscator.obfuscate(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
    }
}
