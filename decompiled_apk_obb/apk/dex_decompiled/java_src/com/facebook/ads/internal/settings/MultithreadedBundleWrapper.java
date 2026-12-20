package com.facebook.ads.internal.settings;
// SourceFile: MultithreadedBundleWrapper.java from classes.dex
public class MultithreadedBundleWrapper {
    private final android.os.Bundle mBundle;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    public getBoolean(java.lang.String):boolean {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    public getBoolean(java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
    }
    public getInteger(java.lang.String):java.lang.Integer {
        // registers=3, insnsUnits=26, instructions=17, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public getSerializable(java.lang.String):java.io.Serializable {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getSerializable(java.lang.String):java.io.Serializable
    }
    public getString(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public getStringArray(java.lang.String):java.lang.String[] {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
    }
    public getStringArrayList(java.lang.String):java.util.ArrayList {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
    }
    public putBoolean(java.lang.String, boolean):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public putInteger(java.lang.String, java.lang.Integer):void {
        // registers=4, insnsUnits=23, instructions=14, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    public putSerializable(java.lang.String, java.io.Serializable):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
    }
    public putString(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public putStringArray(java.lang.String, java.lang.String[]):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
    }
    public putStringArrayList(java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
    }
    public reset(android.os.Bundle):void {
        // registers=3, insnsUnits=16, instructions=10, tries=1
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.clear():void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    public toBundle():android.os.Bundle {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper->mBundle:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
    }
}
