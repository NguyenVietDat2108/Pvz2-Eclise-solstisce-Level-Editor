package com.unity3d.services.core.preferences;
// SourceFile: AndroidPreferences.java from classes2.dex
public class AndroidPreferences {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getBoolean(java.lang.String, java.lang.String):java.lang.Boolean {
        // registers=5, insnsUnits=61, instructions=30, tries=1
        // const-string: "Unity Ads failed to cast "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ClassCastException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static getFloat(java.lang.String, java.lang.String):java.lang.Float {
        // registers=5, insnsUnits=63, instructions=31, tries=1
        // const-string: "Unity Ads failed to cast "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getFloat(java.lang.String, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ClassCastException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static getInteger(java.lang.String, java.lang.String):java.lang.Integer {
        // registers=5, insnsUnits=62, instructions=31, tries=1
        // const-string: "Unity Ads failed to cast "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ClassCastException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static getLong(java.lang.String, java.lang.String):java.lang.Long {
        // registers=5, insnsUnits=63, instructions=31, tries=1
        // const-string: "Unity Ads failed to cast "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ClassCastException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static getString(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=59, instructions=29, tries=1
        // const-string: ""
        // const-string: "Unity Ads failed to cast "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ClassCastException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static hasKey(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
    }
    public static removeKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public static setBoolean(java.lang.String, java.lang.String, java.lang.Boolean):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public static setFloat(java.lang.String, java.lang.String, java.lang.Double):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.Double.floatValue():float
        // invoke: android.content.SharedPreferences$Editor.putFloat(java.lang.String, float):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public static setInteger(java.lang.String, java.lang.String, java.lang.Integer):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public static setLong(java.lang.String, java.lang.String, java.lang.Long):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public static setString(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
}
