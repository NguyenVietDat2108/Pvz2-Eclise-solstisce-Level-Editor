package com.mobileapptracker;
// from classes2.dex
public class Tracker extends android.content.BroadcastReceiver {
    android.content.SharedPreferences a;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=47, instructions=22, tries=0
        // const-string: "referrer"
        // const-string: "Received install referrer "
        // const-string: "MobileAppTracker"
        // const-string: "mat_referrer"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.Tracker->a:android.content.SharedPreferences
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
}
