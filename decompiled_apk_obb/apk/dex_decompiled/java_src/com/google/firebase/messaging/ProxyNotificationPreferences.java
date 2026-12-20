package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class ProxyNotificationPreferences {
    private static getPreference(android.content.Context):android.content.SharedPreferences {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "com.google.firebase.messaging"
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    static isProxyNotificationInitialized(android.content.Context):boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "proxy_notification_initialized"
        // invoke: com.google.firebase.messaging.ProxyNotificationPreferences.getPreference(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
    }
    static setProxyNotificationsInitialized(android.content.Context, boolean):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "proxy_notification_initialized"
        // invoke: com.google.firebase.messaging.ProxyNotificationPreferences.getPreference(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
